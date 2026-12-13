// Reverse Array Print
#include "../include/Algorithms.hpp"
void reverseVisit(const vector<int>& values,std::size_t offset) {
    if (offset==values.size()) return;
    reverseVisit(values,offset+1); cout << values[offset];
}
int main() {
    const vector<int> values{2,3,4,6,7}; reverseVisit(values,0);
    return 0;
}
