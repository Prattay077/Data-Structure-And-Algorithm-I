// First Greater Scan
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n = "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements \n";
    if (!readValues(values,count)) return 0;
    int wanted; cout << "\ntar =\n"; if (!(cin>>wanted)) return 0;
    for (int index=0; index<count; ++index) {
        if (values[index]>wanted) {
            cout << "\n\nth first such element is " << values[index] << " at " << index;
            break;
        }
    }
    return 0;
}
