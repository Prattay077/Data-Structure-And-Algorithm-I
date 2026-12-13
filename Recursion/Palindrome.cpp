// Palindrome
#include "../include/Algorithms.hpp"
bool mirrored(const string& word, std::size_t offset) {
    return offset>=word.size()/2 || (word[offset]==word[word.size()-1-offset] && mirrored(word,offset+1));
}
int main() {
    string word; if (!(cin>>word)) return 0; cout << (mirrored(word,0)?"Palindrome":"Not Palindrome");
    return 0;
}
