// Occurrence Bounds
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n = "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements \n";
    if (!readValues(values,count)) return 0;
    int wanted; cout << "\ntar =\n"; if (!(cin>>wanted)) return 0;
    const auto lower=std::lower_bound(values.begin(),values.end(),wanted);
    const auto upper=std::upper_bound(values.begin(),values.end(),wanted);
    const bool exists=lower!=upper;
    cout << "\n\nthe first element is " << (exists ? lower-values.begin() : -1);
    cout << "\n\nthe last element is at " << (exists ? upper-values.begin()-1 : -1);
    return 0;
}
