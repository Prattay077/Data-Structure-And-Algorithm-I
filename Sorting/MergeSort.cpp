// Merge Sort
#include "../include/Algorithms.hpp"

int main() {
    vector<int> values{38,27,43,3,9,82,10};
    cout << "===== MERGE SORT =====\n\nOriginal Array: "; row(values);
    cout << '\n'; mergeRuns(values);
    cout << "Sorted Array:   "; row(values); cout << '\n';
    return 0;
}
