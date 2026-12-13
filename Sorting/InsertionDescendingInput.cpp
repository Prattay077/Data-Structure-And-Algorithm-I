// Insertion Descending Input
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "d= "; if (!(cin>>count) || count<0 || count>1000000) return 0;
    values.resize(count);
    
    for (int index=0; index<count; ++index) {
        cout << "bar[" << index << "]: ";
        if (!(cin>>values[index])) return 0;
    }
    
    insertion(values,true);
    cout << "\nSORTED ARRAY : \n\n";
    for (int index=0; index<count; ++index) {
        cout << "bar[" << index << "]: ";
        cout << values[index] << '\n';
    }
    return 0;
}
