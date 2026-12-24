---------------------------- MODULE Replay ----------------------------
EXTENDS Experiments
\* Adapter for the original six instructions, one pass, slots 0..5.
\* Each tuple is one observed event. The first field is the cycle for display.
CONSTANT Trace
VARIABLE pos

Take(e) ==
    CASE e[2] = "D" ->
        /\ e[3] = Sent
        /\ Dispatch(e[6])
        /\ LET u == Program[Sent+1]
           IN /\ e[4] = rat[u.a]
              /\ e[5] = rat[u.b]
              /\ e[7] = rat[u.rd]
    [] e[2] = "W" ->
        LET k == e[3] - retired + 1
        IN /\ Complete(k)
           /\ e[4] = q[k].dst
           /\ e[5] = Value(k)
    [] e[2] = "R" ->
        /\ e[3] = retired
        /\ Retire
        /\ e[4] = Program[retired+1].rd
        /\ e[5] = q[1].dst
        /\ e[6] = q[1].old
        /\ e[7] = prf[q[1].dst]

ReplayInit == Init /\ pos = 1
ReplayNext ==
    IF pos <= Len(Trace)
    THEN Take(Trace[pos]) /\ pos' = pos+1
    ELSE UNCHANGED <<vars, pos>>
Matches == IF pos <= Len(Trace) THEN ENABLED Take(Trace[pos]) ELSE Finished
=======================================================================
