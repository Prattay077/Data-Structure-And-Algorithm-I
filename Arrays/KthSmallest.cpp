// Kth Smallest
#include "../include/Algorithms.hpp"

int main() {
    cout << 5/2 << '\n';
    int count; vector<int> values;
    cout << "n= "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements\n"; if (!readValues(values,count)) return 0;
    std::sort(values.rbegin(),values.rend()); int rank;
    cout << "k= "; if (!(cin>>rank) || rank<1 || rank>count) return 0;
    cout << "\nsorted array :\n"; for (int value : values) cout << '\n' << value << '\n';
    cout << "kth smallest element is: " << values[count-rank];
    return 0;
}
