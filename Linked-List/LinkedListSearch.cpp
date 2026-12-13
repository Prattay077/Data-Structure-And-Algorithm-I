// Linked List Search
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; append(chain,{10,20,30,40,50});
    cout << "===== LINKED LIST SEARCHING =====\n\n"; showChain(chain);
    for (int wanted : {30,60}) {
        int found=chain.find(wanted);
        if (found<0) cout << wanted << " not found in the list.\n";
        else cout << wanted << " found at position " << found+1 << ".\n";
    }
    return 0;
}
