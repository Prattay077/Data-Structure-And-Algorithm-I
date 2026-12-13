// Linked List Reversal
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; append(chain,{10,20,30,40});
    cout << "===== REVERSE LINKED LIST =====\n\nOriginal List: "; showChain(chain,false);
    chain.reverse(); cout << "Reversed List: "; showChain(chain,false);
    return 0;
}
