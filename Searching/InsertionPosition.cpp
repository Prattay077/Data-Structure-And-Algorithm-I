// Insertion Position
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n = "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements \n";
    if (!readValues(values,count)) return 0;
    int wanted; cout << "\ntar =\n"; if (!(cin>>wanted)) return 0;
    const auto place=std::lower_bound(values.begin(),values.end(),wanted);
    cout << "\n\nthe insetted element is ";
    if (place!=values.end()) cout << *place; else cout << "none";
    cout << " and " << place-values.begin();
    return 0;
}
