// Closest Element
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n = "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements \n";
    if (!readValues(values,count)) return 0;
    int wanted; cout << "\ntar =\n"; if (!(cin>>wanted)) return 0;
    if (values.empty()) return 0;
    auto next=std::lower_bound(values.begin(),values.end(),wanted);
    int answer=next==values.end() ? values.back() : *next;
    if (next!=values.begin() && std::abs(static_cast<long long>(*(next-1))-wanted)<=std::abs(static_cast<long long>(answer)-wanted)) answer=*(next-1);
    if (answer==wanted) cout << "\nclosest is " << wanted << " itself\n";
    cout << "\n\nthe closest element is " << answer;
    return 0;
}
