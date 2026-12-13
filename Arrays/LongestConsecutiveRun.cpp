// Longest Consecutive Run
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n= "; if (!(cin>>count)) return 0;
    cout << "taking elements"; if (!readValues(values,count)) return 0;
    std::sort(values.begin(),values.end()); cout << "\nsorted elimants\n"; for (int value : values) cout << '\n' << value << '\n';
    int longest=values.empty()?0:1, run=longest;
    for (int index=1; index<count; ++index) {
        if (values[index]==values[index-1]) continue;
        run=static_cast<long long>(values[index])-values[index-1]==1 ? run+1 : 1;
        longest=std::max(longest,run);
    }
    cout << "\nmax subseq= " << longest;
    return 0;
}
