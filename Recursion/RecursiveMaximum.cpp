// Recursive Maximum
#include "../include/Algorithms.hpp"
int rangeMaximum(const vector<int>& values,int begin,int end) {
    if (end-begin==1) return values[begin];
    const int center=begin+(end-begin)/2;
    return std::max(rangeMaximum(values,begin,center),rangeMaximum(values,center,end));
}
int main() {
    int count; vector<int> values; if (!(cin>>count) || count<=0 || !readValues(values,count)) return 0; cout << rangeMaximum(values,0,count);
    return 0;
}
