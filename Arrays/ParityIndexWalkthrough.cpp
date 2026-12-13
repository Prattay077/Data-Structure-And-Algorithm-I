// Parity Index Walkthrough
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n = "; if (!(cin>>count)) return 0;
    cout << "taking elements : "; if (!readValues(values,count)) return 0;
    vector<int> even, odd;
    for (int index=0; index<count; ++index) (index%2 ? odd : even).push_back(values[index]);
    cout << "\nshowing arr 2 elements \n"; for (int value : even) cout << '\n' << value << '\n'; cout << "\nshowing arr 2 elements \n"; for (int value : odd) cout << '\n' << value << '\n';
    std::sort(even.begin(),even.end()); std::sort(odd.rbegin(),odd.rend());
    cout << "\nsorted arr3 \n"; for (int value : odd) cout << '\n' << value << '\n'; cout << "\nsorted arr2 \n"; for (int value : even) cout << '\n' << value << '\n';
    for (int index=0; index<count; ++index) values[index]=index%2 ? odd[index/2] : even[index/2];
    cout << "\nsorted main array : \n"; for (int value : values) cout << '\n' << value << '\n';
    return 0;
}
