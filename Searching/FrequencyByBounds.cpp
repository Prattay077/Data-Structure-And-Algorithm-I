// Frequency By Bounds
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n = "; if (!(cin>>count)) return 0;
    cout << "\n\ntaking elements\n";
    if (!readValues(values,count)) return 0;
    int wanted; cout << "\n\ntarget = \n"; if (!(cin>>wanted)) return 0;
    const auto range=std::equal_range(values.begin(),values.end(),wanted);
    cout << "\n\ncount is " << range.second-range.first;
    return 0;
}
