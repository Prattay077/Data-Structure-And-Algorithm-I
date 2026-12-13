// Words By Length
#include "../include/Algorithms.hpp"

int main() {
    int count; cout << "n= "; if (!(cin>>count) || count<0 || count>1000000) return 0;
    vector<string> words(count); cout << "\ntaking elements :";
    for (auto& word : words) if (!(cin>>word)) return 0;
    // On a tie, the first shortest word wins.
    for (auto slot=words.begin(); slot!=words.end(); ++slot) {
        auto shortest=std::min_element(slot,words.end(),[](const string& left,const string& right){return left.size()<right.size();});
        std::iter_swap(slot,shortest);
    }
    cout << "\nsorted form : \n"; for (const auto& word : words) cout << '\n' << word << '\n';
    return 0;
}
