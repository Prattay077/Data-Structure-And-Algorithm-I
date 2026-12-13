// Prepend And Print
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain;
    for (int value : {10,50,100,200,300}) {
        chain.insert(0,value);
        for (int item : chain.values()) cout << "printing nodes : " << item << '\n';
    }
    return 0;
}
