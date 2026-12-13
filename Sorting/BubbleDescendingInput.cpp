// Bubble Descending Input
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n= "; if (!(cin>>count) || count<0 || count>1000000) return 0;
    values.resize(count);
    
    for (int index=0; index<count; ++index) {
        cout << "arr[" << index << "]: ";
        if (!(cin>>values[index])) return 0;
    }
    
    bubble(values,true);
    cout << "\nSORTED:\n";
    for (int index=0; index<count; ++index) {
        cout << "arr[" << index << "]: ";
        cout << values[index] << '\n';
    }
    return 0;
}
