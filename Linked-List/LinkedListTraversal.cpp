// Linked List Traversal
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; append(chain,{10,20,30,40});
    cout << "===== LINKED LIST TRAVERSAL =====\n\n"; showChain(chain);
    cout << "Total Nodes: " << chain.size() << '\n';
    for (int wanted : {30,50}) cout << wanted << (chain.find(wanted)<0 ? " was not found in the list.\n" : " was found in the list.\n");
    return 0;
}
