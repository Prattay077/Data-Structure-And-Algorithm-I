// Factorial
#include "../include/Algorithms.hpp"
unsigned long long product(int first,int last) {
    if (first>last) return 1;
    if (first==last) return first;
    const int center=first+(last-first)/2;
    return product(first,center)*product(center+1,last);
}
int main() {
    int count; if (!(cin>>count) || count<0 || count>20) return 0; cout << product(2,count);
    return 0;
}
