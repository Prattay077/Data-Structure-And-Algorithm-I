// Singly Linked List
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; append(chain,{10,20,30});
    cout << "===== SINGLY LINKED LIST =====\n\n"; showChain(chain);
    const auto values=chain.values(); cout << "First Element: " << values.front() << "\nLast Element: " << values.back() << '\n';
    return 0;
}
