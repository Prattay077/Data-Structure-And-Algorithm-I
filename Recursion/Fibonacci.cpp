// Fibonacci
#include "../include/Algorithms.hpp"
std::pair<unsigned long long,unsigned long long> sequence(int index) {
    if (index==0) return {0,1};
    const auto previous=sequence(index-1);
    return {previous.second,previous.first+previous.second};
}
int main() {
    int index; if (!(cin>>index) || index<0 || index>92) return 0; cout << sequence(index).first;
    return 0;
}
