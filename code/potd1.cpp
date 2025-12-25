/*edge cases:
#binary search me kisi pe bhi non zero nhi h
1st. check you are printing in range, means on edge 
cases the range
isn't violating ,for ex needed positive but giving zero
2nd.
binary exponentian me moded value nhi jayegi ,kyunki woh 
khrab kr degi mahol
jaise 1857G
3rd.a probable edge case in lazy propagation is that lazy[node]!=0
here in place of zero there should be default value just
as we do in query of segment tree
4th. in graph qn when you are getting wrong answer, 
probably you are not taking into account all possibilities
or you're not thinking all possibilities like in dijisktra,
you are not taking each edge(qn in which edge is not given,
probably geometry questions)
5th. you are taking values from an array and making 
 a new vector from that and using that but that vector is 
 changing
6th.!!never declare a vector with negative if it is not necessary 
7th. inv ka dekhna thik deliver kre
8th. accesing set element after erasing
9th. set , multiset  , try to use multiset always if not wrong
*/
