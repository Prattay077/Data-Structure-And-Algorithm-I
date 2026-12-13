// Insertion Sort
#include "../include/Algorithms.hpp"

int main() {
    vector<int> values{12,11,13,5,6};
    cout << "========== INSERTION SORT ==========\n\nOriginal Array: "; row(values);
    cout << '\n'; insertion(values);
    cout << "Sorted Array:   "; row(values); cout << '\n';
    return 0;
}
