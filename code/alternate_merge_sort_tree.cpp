in this we have complexity of n*sqrt(nlogn) but it's constant
factor isn't so much but of merge sort tree it's high
in this we are accounting both updates and query answers
, suppose we need no of of no's greater than a given no , 
this type of query can be answered,
Steps
first create B blocks of size L , now, update takes 
O(L) time, suppose we have made an vector of size L for 
each block erase can be done and insert at a position takes
O(L)time,now each query takes BLogN time on average,as suppose
we move to each block and each can give answer in O(logn)
so time is O(L+BlogN) on average L=n/B so to minimise it 
L=sqrt(logn*n)