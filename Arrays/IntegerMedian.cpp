// Integer Median
#include "../include/Algorithms.hpp"

int main() {
    cout << 5 << '\n';
    int count; vector<int> values;
    cout << "n ="; if (!(cin>>count)) return 0;
    cout << "taking elements\n"; if (!readValues(values,count)) return 0;
    if (values.empty()) return 0;
    std::sort(values.begin(),values.end()); cout << "\nsorted form:\n"; for (int value : values) cout << '\n' << value << '\n';
    const long long answer=count%2 ? values[count/2] : (static_cast<long long>(values[count/2])+values[count/2-1])/2;
    cout << "\nmedian is : " << answer << '\n';
    return 0;
}
