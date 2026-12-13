// Selection Ascending Input
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n= "; if (!(cin>>count) || count<0 || count>1000000) return 0;
    values.resize(count);
    cout << "\ntaking elements\n";
    for (int index=0; index<count; ++index) {
        
        if (!(cin>>values[index])) return 0;
    }
    
    selection(values,false);
    cout << "\n\nsorted shit:\n\n";
    for (int index=0; index<count; ++index) {
        
        cout << values[index] << '\n';
    }
    return 0;
}
