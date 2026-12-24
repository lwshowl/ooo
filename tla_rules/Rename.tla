---------------------------- MODULE Rename ----------------------------
EXTENDS Integers, Sequences, FiniteSets

\* Straight-line programs. Instruction i computes x[rd] = x[a] +/- x[b] + imm.
\* x0 reads zero and discards writes. Use b=0 for ADDI. Small integers only.
CONSTANTS LastX, LastP, Depth, Program
X == 0..LastX
P == 0..LastP
InitMap == [x \in X |-> x]
Zeroes(S) == [r \in S |-> 0]
Dest(S, d, v) == IF d = 0 THEN S ELSE [S EXCEPT ![d] = v]
Tag(p) == IF p = 0 THEN {} ELSE {p}

VARIABLES q, retired, rat, committed, free, busy, prf, ref
vars == <<q, retired, rat, committed, free, busy, prf, ref>>

Init ==
    /\ q = <<>>
    /\ retired = 0
    /\ rat = InitMap
    /\ committed = InitMap
    /\ free = P \ X
    /\ busy = {}
    /\ prf = Zeroes(P)
    /\ ref = Zeroes(X)

\* Rule 1. Record both sources BEFORE changing the speculative map.
\* A tag in the free set is a choice, not a mandated allocation policy.
Sent == retired + Len(q)
Choices ==
    IF Sent = Len(Program) \/ Len(q) = Depth THEN {}
    ELSE IF Program[Sent+1].rd = 0 THEN {0} ELSE free

Dispatch(p) ==
    /\ p \in Choices
    /\ LET u == Program[Sent+1]
           e == [s1 |-> rat[u.a], s2 |-> rat[u.b], old |-> rat[u.rd],
                 dst |-> p, done |-> FALSE]
       IN /\ q' = Append(q, e)
          /\ rat' = Dest(rat, u.rd, p)
    /\ free' = free \ Tag(p)
    /\ busy' = busy \cup Tag(p)
    /\ UNCHANGED <<retired, committed, prf, ref>>

\* Rule 2. Any ready instruction can finish. k is its current queue position.
\* This is one abstract event covering operand read, evaluation and writeback.
Ready(k) ==
    /\ ~q[k].done
    /\ q[k].s1 \notin busy
    /\ q[k].s2 \notin busy

Value(k) ==
    LET u == Program[retired+k]
        a == prf[q[k].s1]
        b == prf[q[k].s2]
    IN IF u.sub THEN a - b ELSE a + b + u.imm
    
Complete(k) ==
    /\ k \in DOMAIN q
    /\ Ready(k)
    /\ prf' = Dest(prf, q[k].dst, Value(k))
    /\ busy' = busy \ Tag(q[k].dst)
    /\ q' = [q EXCEPT ![k].done = TRUE]
    /\ UNCHANGED <<retired, rat, committed, free, ref>>

\* Rule 3. Only the oldest completed entry retires. Release its OLD tag.
\* ref is an observer executing the original program in architectural order.
Retire ==
    /\ q # <<>>
    /\ q[1].done
    /\ LET u == Program[retired+1]
       IN /\ committed' = Dest(committed, u.rd, q[1].dst)
          /\ ref' = Dest(ref, u.rd, IF u.sub THEN ref[u.a] - ref[u.b]
                                 ELSE ref[u.a] + ref[u.b] + u.imm)
    /\ free' = free \cup Tag(q[1].old)
    /\ retired' = retired + 1
    /\ q' = Tail(q)
    /\ UNCHANGED <<rat, busy, prf>>

Finished == retired = Len(Program)
Next ==
    \/ \E p \in Choices : Dispatch(p)
    \/ \E k \in DOMAIN q : Complete(k)
    \/ Retire
    \/ Finished /\ UNCHANGED vars

Spec == Init /\ [][Next]_vars /\ WF_vars(Next)
Progress == <>Finished
=======================================================================
