// Descending Search Input
#include "../include/Algorithms.hpp"

int main() {
    int count; vector<int> values;
    cout << "n= "; if (!(cin>>count)) return 0;
    cout << "\ntaking elements\n";
    if (!readValues(values,count)) return 0;
    
    int wanted; cout << "\nkey= \n"; if (!(cin>>wanted)) return 0;
    int answer=locate(values,wanted,true);
    if (answer>=0) cout << "\nfound " << wanted << " at " << answer << '\n';
    cout << (answer<0 ? "\nkopal kharap\n" : "\nkopal bhalo\n");
    return 0;
}
