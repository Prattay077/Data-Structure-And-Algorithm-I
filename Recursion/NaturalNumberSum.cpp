// Natural Number Sum
#include "../include/Algorithms.hpp"
long long sumRange(long long first,long long last) {
    if (first>last) return 0;
    // Pair the low and high halves, recursing only into the low half.
    const long long count=last-first+1;
    if (count==1) return first;
    const long long pairs=count/2;
    return 2*sumRange(first,first+pairs-1)+pairs*pairs+(count%2 ? last : 0);
}
int main() {
    long long count; if (!(cin>>count) || count<0 || count>1000000000) return 0; cout << sumRange(1,count);
    return 0;
}
