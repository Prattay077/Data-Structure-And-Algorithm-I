// Doubly Linked List
#include "../include/LinkedStructures.hpp"

int main() {
    TwoWayChain chain; for (int value : {10,20,30}) chain.append(value);
    cout << "===== DOUBLY LINKED LIST =====\n\nForward: "; row(chain.values()," <-> ");
    cout << "NULL\nBackward: "; row(chain.values(true)," <-> "); cout << "NULL\n";
    return 0;
}
