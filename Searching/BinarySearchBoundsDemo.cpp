// Binary Search Bounds Demo
#include "../include/Algorithms.hpp"

int main() {
    vector<int> values{10,20,20,20,30,40,50};
    const int wanted=20;
    cout << "========== BINARY SEARCH ==========\n\nArray: "; row(values);
    cout << "\n\nSearching for: " << wanted << "\nElement found at index: " << locate(values,wanted) << '\n';
    const auto first=std::lower_bound(values.begin(),values.end(),wanted);
    const auto after=std::upper_bound(first,values.end(),wanted);
    cout << "\nlower_bound index: " << first-values.begin() << "\nupper_bound index: " << after-values.begin();
    cout << "\nFirst occurrence of " << wanted << ": index " << first-values.begin();
    cout << "\nNumber of occurrences of " << wanted << ": " << after-first;
    cout << '\n' << wanted << " exists in the array.\n";
    return 0;
}
