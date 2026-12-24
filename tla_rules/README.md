# Out-of-order rules · 01
## When may a physical register be reused?

A producer finishes writing P3. A younger instruction has already replaced P3 in the rename map. Can the allocator take P3 back?

Try these three instructions. Assume they have all been dispatched and only I2 has finished.

```asm
addi x1, x0, 10    # I0 produces P3
addi x2, x1, 1     # I1 must read P3, produces P4
addi x1, x0, 20    # I2 produces P5, remembers old P3
```

I1 still names P3. The rename map tells us what a **new** reader would see. It cannot tell us who still needs an older version. In this design, I2 may release P3 when I2 retires. Every earlier reader must have retired by then, and subsequent readers see the new version or a later one. This assumes one owner per destination, in-order dispatch and retirement, no aliasing, and no squash or late writeback.

## Start with one experiment

Use Python 3.10+ and Java. Put [tla2tools.jar](https://github.com/tlaplus/tlaplus/releases/tag/v1.7.4) beside run.py or set TLA_JAR to its path. The archive contains source and examples, with no bundled runtime. The runs below used TLC 2.19.

```sh
python3 run.py broken
python3 run.py hazard
```

The first command deliberately expects TLC to violate ReadersSafe. It returns success only if TLC finds that specific violation. The second command removes the early-release rule and explores all reachable states in the small model. The model also works without Python.

```sh
java -cp tla2tools.jar tlc2.TLC -config hazard.cfg Experiments
```

### The counterexample

| Step | Change | Who needs P3? |
|---|---|---|
| 1 | I0 takes P3 | I0 will write P3 |
| 2 | I1 captures source P3 | I0 and I1 |
| 3 | I2 replaces x1 with P5 | I0 and I1 |
| 4 | I2 completes ahead of I0 | I0 and I1 |
| 5 | The extra faulty rule puts P3 in free | I0 and I1 still need it |

At this point zero instructions have retired. An architectural comparison has had no chance to see the violation. Even if we waited for I0 to finish before giving P3 back, I1 could still be waiting. Try adding that guard to GiveBackEarly and rerun the experiment.

## Read the rules

Start in Rename.tla. A prime means the value after the step. Every clause of an action must be true together. Each action describes one indivisible change. The order in which clauses are written does not sequence them.

| Action | Permission | Effect |
|---|---|---|
| Dispatch(p) | Queue space, and a free tag for a writer | Capture old sources, append, rename, reserve the tag and mark it busy |
| Complete(k) | Entry k is unfinished and both sources are ready | Write its physical result, clear busy and mark it done |
| Retire | Oldest entry is done | Advance the committed map, release its old tag and remove it |

The program is fixed for each experiment. The next dispatch is fixed by program order. Allocation and completion order are left open. k counts from 1 at the head and changes on retirement. It is never used as a permanent hardware tag.

The model records both committed and speculative mappings. The variable ref is an observer that executes the next architectural instruction using only architectural operands on retirement. You do not need to add ref or a committed RAT to your current circuit to understand the experiment.

### Why do we trust the rules?

Checks.tla asks questions about every reached state.

- **ReadersSafe** — Does a live entry reference a free tag?
- **Ownership** — Do committed mappings and outstanding writers account for every allocated tag exactly once? Is busy exactly the set of unfinished destinations? Is P0 protected?
- **Mapping** — If we start with the committed map and replay every destination, did each instruction capture the right source versions and old destination?
- **Sequential** — At each prefix, do committed values match the sequential observer?

Progress asks if every instruction eventually retires. Weak fairness of Next rules out stalling forever when a changing action remains possible. Every changing action advances a finite program, so this suffices here. An infinite instruction stream needs a separate starvation argument.

### Experiments already run

```sh
python3 run.py
```

| Configuration | Registers including zero, ROB depth | Distinct states | Result |
|---|---|---:|---|
| hazard | 3 architectural, 6 physical, depth 3 | 244 | Passed |
| selfwrite | 3 architectural, 4 physical, depth 2 | 20 | Passed |
| original | 6 architectural, 9 physical, depth 4 | 6,427 | Passed |
| broken | Same as hazard | Search stopped at a violation | ReadersSafe failed as expected |

SelfWrite has a single free register at reset, a read-modify-write, a discarded x0 result and two equal sources. Original uses the six instructions below. Its expected final values are x1=50, x2=20, x3=30, x4=20, x5=100.

```asm
addi x1, x0, 10
addi x2, x0, 20
add  x3, x1, x2
sub  x4, x3, x1
add  x1, x4, x3
add  x5, x1, x1
```

These checks are finite. They cover the listed programs with small integer arithmetic. They omit RV64 overflow, branch recovery, memory, traps, exact timing and delayed results from cancelled work. Keep Spike as an independent ISA reference.

## Evolve the model and circuit together

Read RTL.md for the optional event logger and replay. The abstract model works independently.

The next question is whether an RS caches the same readiness that a direct busy-table lookup would give. Start by adding an RS entry with two readiness bits in a separate model. Dispatch an instruction that reads P3 on the edge P3 writes back. Ask whether the cached bits agree with source readiness after that edge. Remove the bypass deliberately. Preserve the failing trace, implement the fix, then check the circuit's trace.

For each change, first write the smallest failing program, the rule that prevents the failure, and the property that would expose a regression. A new component earns its place when we can show what problem it solves.
