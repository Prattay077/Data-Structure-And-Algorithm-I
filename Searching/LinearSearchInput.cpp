// Linear Search Input
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n= "; if (!(cin>>count)) return 0;
    
    if (!readValues(values,count)) return 0;
    
    int wanted; cout << "\nk =\n"; if (!(cin>>wanted)) return 0;
    auto match=std::find(values.begin(),values.end(),wanted); int answer=match==values.end() ? -1 : static_cast<int>(match-values.begin());
    if (answer>=0) cout << "found " << wanted << " ige index " << answer;
    cout << (answer<0 ? "\nkopal kharap\n" : "\ngotcha\n");
    return 0;
}
