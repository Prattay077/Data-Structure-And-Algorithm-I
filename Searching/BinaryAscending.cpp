// Binary Ascending
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n = "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements \n";
    if (!readValues(values,count)) return 0;
    int wanted; cout << "\ntar =\n"; if (!(cin>>wanted)) return 0;
    const int answer=locate(values,wanted,false);
    if (answer!=-1) cout << "\n\nthe target element is at " << answer;
    return 0;
}
