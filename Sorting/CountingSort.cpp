// Counting Sort
#include "../include/Algorithms.hpp"

int main() {
    vector<int> values{4,2,2,8,3,3,1};
    cout << "===== COUNTING SORT =====\nOriginal Array: "; row(values); cout << '\n';
    std::array<int,101> frequencies{};
    for (int value : values) ++frequencies[value];
    values.clear();
    for (int value=0; value<=100; ++value) values.insert(values.end(),frequencies[value],value);
    cout << "Sorted Array:   "; row(values); cout << '\n';
    return 0;
}
