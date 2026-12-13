// Heap Sort
#include "../include/Algorithms.hpp"

int main() {
    vector<int> values{12,11,13,5,6,7};
    cout << "===== HEAP SORT =====\n\nOriginal Array: "; row(values);
    cout << '\n'; heapOrder(values);
    cout << "Sorted Array:   "; row(values); cout << '\n';
    return 0;
}
