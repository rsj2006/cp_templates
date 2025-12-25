/*
basically there is a cnf 
in this each clause has 2 literals
aVb can be represented as (~a->b)&(~b->a)
so for each clause make these two edges
for each k , make 2k-positive,2k+1-negation

now make SCCs and topological sort
if a and ~a belong to same SCC for any a - no solution
if comp[a]<comp[~a] meaning, ~a is reachable from a, then a=false
else a=true
we can think thise as all edges need to be true and how to 
determine the truth value of implication
*/