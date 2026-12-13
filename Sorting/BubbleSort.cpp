// Bubble Sort
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    if (!(cin>>count) || !readValues(values,count)) return 0;
    bubble(values); row(values);
    return 0;
}
