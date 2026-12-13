// Selection Sort
#include "../include/Algorithms.hpp"

int main() {
    vector<int> values{64,25,12,22,11};
    cout << "========== SELECTION SORT ==========\n\nOriginal Array: "; row(values);
    cout << '\n'; selection(values);
    cout << "Sorted Array:   "; row(values); cout << '\n';
    return 0;
}
