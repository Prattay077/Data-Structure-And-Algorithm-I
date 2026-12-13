// Parity Index Sort
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n= "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements\n"; if (!readValues(values,count)) return 0;
    vector<int> even, odd;
    for (int index=0; index<count; ++index) (index%2 ? odd : even).push_back(values[index]);
    
    std::sort(even.begin(),even.end()); std::sort(odd.rbegin(),odd.rend());
    
    for (int index=0; index<count; ++index) values[index]=index%2 ? odd[index/2] : even[index/2];
    cout << "\nsorted:\n"; for (int value : values) cout << '\n' << value << '\n';
    return 0;
}
