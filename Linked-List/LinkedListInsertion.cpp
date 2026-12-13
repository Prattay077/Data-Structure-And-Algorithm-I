// Linked List Insertion
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; cout << "===== LINKED LIST INSERTION =====\n\n";
    for (int value : {20,10}) {chain.insert(0,value); cout << value << " inserted at the beginning.\n";}
    showChain(chain); cout << '\n';
    chain.insert(chain.size(),40); cout << "40 inserted at the end.\n"; showChain(chain); cout << '\n';
    chain.insert(2,30); cout << "30 inserted at position 3.\n"; showChain(chain);
    return 0;
}
