// Linear Search Demo
#include "../include/Algorithms.hpp"

int main() {
    vector<int> values{10,25,30,45,50,65};
    cout << "========== LINEAR SEARCH ==========\n\nArray: "; row(values);
    for (int wanted : {45,100}) {
        cout << (wanted==45 ? "\nSearching for: " : "\nSearching for: ") << wanted << '\n';
        auto match=std::find(values.begin(),values.end(),wanted);
        if (match==values.end()) cout << "Element not found!\n";
        else cout << "Element found!\nIndex: " << match-values.begin() << "\nPosition: " << match-values.begin()+1 << '\n';
    }
    return 0;
}
