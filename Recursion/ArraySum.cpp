// Array Sum
#include "../include/Algorithms.hpp"
int total(const vector<int>& values,std::size_t begin,std::size_t end) {
    if (begin==end) return 0;
    if (end-begin==1) return values[begin];
    const auto center=begin+(end-begin)/2;
    return total(values,begin,center)+total(values,center,end);
}
int main() {
    const vector<int> values{2,3,4,6,7}; cout << total(values,0,values.size());
    return 0;
}
