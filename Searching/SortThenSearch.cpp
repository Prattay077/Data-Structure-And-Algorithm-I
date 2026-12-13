// Sort Then Search
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n= "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements\n";
    if (!readValues(values,count)) return 0;
    selection(values); cout << "\nsorted:\n"; for (int value : values) cout << '\n' << value << '\n'; cout << "\nbeginning of the sorting part : \n";
    int wanted; cout << "\nkey= \n"; if (!(cin>>wanted)) return 0;
    int answer=locate(values,wanted,false);
    if (answer>=0) cout << "\nfound " << wanted << " at " << answer << '\n';
    cout << (answer<0 ? "\nkopal kharap\n" : "\nkopal bhalo\n");
    return 0;
}
