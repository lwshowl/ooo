------------------------- MODULE Experiments -------------------------
EXTENDS Checks

Addi(d, s, n) == [rd |-> d, a |-> s, b |-> 0, imm |-> n, sub |-> FALSE]
Add(d, s, t) == [rd |-> d, a |-> s, b |-> t, imm |-> 0, sub |-> FALSE]
Sub(d, s, t) == [Add(d,s,t) EXCEPT !.sub = TRUE]
Original == <<Addi(1,0,10), Addi(2,0,20), Add(3,1,2), Sub(4,3,1),
              Add(1,4,3), Add(5,1,1)>>
Hazard == <<Addi(1,0,10), Addi(2,1,1), Addi(1,0,20)>>
SelfWrite == <<Addi(1,0,3), Addi(1,1,1), Add(0,1,1), Add(2,1,1)>>

\* Deliberate fault. Allow a completed writer to give back its old tag
\* before retirement. Even one such extra step can destroy a live source.
GiveBackEarly ==
    \E k \in DOMAIN q :
        /\ q[k].done
        /\ q[k].old # 0
        /\ q[k].old \notin free
        /\ free' = free \cup {q[k].old}
        /\ UNCHANGED <<q, retired, rat, committed, busy, prf, ref>>
BrokenNext == Next \/ GiveBackEarly
BrokenSpec == Init /\ [][BrokenNext]_vars
=======================================================================
