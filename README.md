# Out-of-Order RV64 Core

This project is building an RV64 CPU in SystemVerilog that executes instructions out of order.

The main goal is:

- Instructions can execute as soon as their data is ready.

```text
Instruction Memory
        |
        v
+-------------------+
| Fetch + Decode    |
+-------------------+
        |
        v
+-------------------+
| Rename            |  Gives each destination a private physical register
+-------------------+
        |
        v
+-------------------+
| Reservation Station
+-------------------+
        |
        v
+-------------------+
| Issue + Execute   |  Ready instructions can run out of order
+-------------------+
        |
        v
+-------------------+
| Writeback         |  Stores results and wakes waiting instructions
+-------------------+
        |
        v
+-------------------+
| Reorder Buffer    |  Remembers original instruction order
+-------------------+
        |
        v
+-------------------+
| Commit / Retire   |  Updates architectural state in program order
+-------------------+
```