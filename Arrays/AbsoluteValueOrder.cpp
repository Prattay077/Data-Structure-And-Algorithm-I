// Absolute Value Order
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n ="; if (!(cin>>count)) return 0;
    cout << "\ntaking elements : \n"; if (!readValues(values,count)) return 0;
    std::stable_sort(values.begin(),values.end(),[](int left,int right) {
        return std::abs(static_cast<long long>(left))<std::abs(static_cast<long long>(right));
    });
    cout << "\nsorted form is : \n"; for (int value : values) cout << '\n' << value << '\n';
    return 0;
}
