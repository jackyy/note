// order_of_key(k): number of elements less than k
// find_by_order(k): returns the iterator of the k-th element in a set (0-index)

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

//set -> int, multiset -> less_equal<int>
typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
 
//this function returns the value at the index (idx)..(0 indexing).
int Value(ordered_set &s,int idx){ 
   return (*s.find_by_order(idx));
}
 
//this function returns the first index of the value (x)..(0 indexing).
int FirstIdx(ordered_set &s,int x){ 
    if(!Exist(s,x))return -1;
    return (s.order_of_key(x));
}

//this function returns the last index of the value (x)..(0 indexing).
int LastIdx(ordered_set &s,int x){ 
    if(!Exist(s,x))return -1;
    if(Value(s,(int)s.size()-1)==x)return (int)(s.size())-1;
    return FirstIdx(s,*s.lower_bound(x))-1;
}
 
//this function returns the number of occurrences of the value (x).
int Count(ordered_set &s,int x){ 
     if(!Exist(s,x))return 0;
     return LastIdx(s,x)-FirstIdx(s,x)+1;
}
