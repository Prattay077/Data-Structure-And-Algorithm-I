// Linked List Deletion
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; append(chain,{10,20,30,40});
    cout << "===== LINKED LIST DELETION =====\n\nInitial "; showChain(chain);
    for (int position : {0,2,1}) {
        cout << "\nDeleted element: " << chain.values()[position] << '\n';
        chain.erase(position); showChain(chain);
    }
    return 0;
}
