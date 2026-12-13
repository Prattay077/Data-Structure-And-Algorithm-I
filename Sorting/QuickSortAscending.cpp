// Quick Sort Ascending
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "ENTER ARRAY SIZE: "; if (!(cin>>count)) return 0;
    cout << "ENTER ARRAY INPUTS: "; if (!readValues(values,count)) return 0;
    quickTrace(values,false); cout << "\nSORTED ARRAY: "; row(values);
    return 0;
}
