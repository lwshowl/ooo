# From a clock edge to a legal history

Run these examples without a simulator first. The CSV files are synthetic inputs. The first two replay successfully. The final command should fail on event 7, where the SUB reads P1 instead of P32 as its second source.

```sh
python3 run.py replay examples/pipeline.csv
python3 run.py replay examples/ooo.csv
python3 run.py replay examples/wrong-source.csv
```

The same rules accept both allocation histories. In the second log I1 finishes before I0. The extra delay changes when P1 becomes available. Demanding one exact sequence of physical tags would reject a valid implementation.

## One concrete edge

At cycle 3 of the pipeline example, three events happen together.

| Event | Abstract action | Observation |
|---|---|---|
| D | Dispatch P34 | I2 reads P32 and P33. P1 is still owned at allocation time. |
| W | Complete I1 | P33 receives 20. Existing and incoming readers may need the wakeup. |
| R | Retire I0 | x1 commits P32 with value 10. P1 becomes available next cycle. |

The checker linearizes these as D, W, R. This is a choice for the current pipeline with no same-edge reuse. An instruction must have a prior dispatch cycle before W, and a prior completion cycle before R. Clock gaps are allowed. The abstract model imposes no fixed latency.

## Collecting a trace

TraceSix.sv is a passive simulation module. For the original six instructions only, start with a reset and ROB head and tail at slot 0. Run through retirement of slot 5. Keep instruction memory valid afterward by padding with NOPs. Use one run per simulation. The logger ignores dispatch and completion for later slots. Avoid any wraparound. This is a six-slot recording adapter for a 16-entry ROB.

Sample the accepted events at the rising edge, before the corresponding nonblocking updates change the ROB head. A wiring example for the signal names in the posted top follows. Adapt names to your current implementation. Ensure the allocation event is the handshake actually used by the ROB.

```systemverilog
// Put inside top for simulation only. Compile TraceSix.sv alongside it.
TraceSix observer (
    .clk(clk), .reset_n(reset_n),
    .d_fire(rob_inst.alloc_valid && rob_alloc_rdy),
    .d_slot(rob_alloc_idx),
    .d_s1(renamed_uops.prs1),
    .d_s2(renamed_uops.inst.addi ? 6'd0 : renamed_uops.prs2),
    .d_dst(renamed_uops.new_pdst), .d_old(renamed_uops.old_pdst),
    .w_fire(exe_renamed_uops.valid),
    .w_slot(exe_renamed_uops.rob_idx),
    .w_dst(exe_renamed_uops.new_pdst), .w_data(alu_res),
    .r_fire(rob_retire_valid), .r_slot(rob_inst.head),
    .r_rd(rob_retire_entry.rd), .r_dst(rob_retire_entry.new_pdst),
    .r_old(rob_retire_entry.old_pdst), .r_data(rob_retire_entry.rob_data)
);
```

Use actual completion data if the ALU becomes multicycle. Hierarchical references to the ROB are for simulation. The logger writes six.csv to the simulator's working directory. Copy it beside run.py or pass an absolute path.

```sh
python3 run.py replay six.csv
```

The file has no header. Each row is one event in decimal.

```text
cycle,D,slot,prs1,prs2,new_pdst,old_pdst
cycle,W,slot,new_pdst,data
cycle,R,slot,rd,new_pdst,old_pdst,data
```

Replay.tla constrains the original actions to the observations, using all 32 architectural registers and 64 physical registers. The Python adapter checks format, ordering and cycle constraints, then generates a temporary module with the numeric trace. Matches checks whether the next observed step is permitted. A completed log must reach Finished.

This checks an observed history. It assumes the fixed program by position, initial identity mapping, correct event taps and normalization of unused operands. It cannot inspect hidden RTL bits, detect a lost wakeup until it affects observations, verify PC or prove all circuit behaviors. Test actual register values at retirement against Spike too.
