---------------------------- MODULE Checks ----------------------------
EXTENDS Rename

\* Reconstruct the map just before each instruction from program order.
RECURSIVE MapAfter(_)
MapAfter(n) ==
    IF n = 0 THEN committed
    ELSE Dest(MapAfter(n-1), Program[retired+n].rd, q[n].dst)

Mapping ==
    /\ rat = MapAfter(Len(q))
    /\ \A k \in DOMAIN q :
        LET before == MapAfter(k-1)
            u == Program[retired+k]
        IN /\ q[k].s1 = before[u.a]
           /\ q[k].s2 = before[u.b]
           /\ q[k].old = before[u.rd]
           /\ (q[k].dst = 0) = (u.rd = 0)

\* No move elimination. Each live destination owns a distinct tag.
CommittedTags == {committed[x] : x \in X}
Writers == {k \in DOMAIN q : q[k].dst # 0}
Allocated == {q[k].dst : k \in Writers}
Pending == {k \in Writers : ~q[k].done}
Ownership ==
    /\ free = P \ (CommittedTags \cup Allocated)
    /\ Cardinality(free) + Cardinality(X) + Cardinality(Writers) = Cardinality(P)
    /\ busy = {q[k].dst : k \in Pending}
    /\ free \cap busy = {}
    /\ rat[0] = 0 /\ committed[0] = 0 /\ prf[0] = 0
    /\ 0 \notin free \cup busy

ReadersSafe ==
    \A k \in DOMAIN q :
        {q[k].s1, q[k].s2} \cap free = {}

\* Compare every committed prefix with the independent architectural observer.
Sequential == \A x \in X : prf[committed[x]] = ref[x]
=======================================================================
