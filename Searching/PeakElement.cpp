// Peak Element
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n = "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements \n";
    if (!readValues(values,count)) return 0;
    if (values.empty()) return 0;
    int start=0, finish=count-1;
    while (start<finish) {
        const int center=start+(finish-start)/2;
        if (values[center]<values[center+1]) start=center+1;
        else finish=center;
    }
    cout << "\n\nthe peak element is " << values[start];
    return 0;
}
