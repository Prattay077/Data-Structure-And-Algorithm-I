// Minimum Pair Difference
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n ="; if (!(cin>>count)) return 0;
    cout << "\ntaking elements : \n"; if (!readValues(values,count)) return 0;
    if (count<2) return 0;
    std::sort(values.rbegin(),values.rend()); cout << "\nsorted form is : \n"; for (int value : values) cout << '\n' << value << '\n';
    long long best=std::numeric_limits<long long>::max();
    for (int index=1; index<count; ++index) best=std::min(best,static_cast<long long>(values[index-1])-values[index]);
    cout << "\nsmallest diff is : " << best;
    return 0;
}
