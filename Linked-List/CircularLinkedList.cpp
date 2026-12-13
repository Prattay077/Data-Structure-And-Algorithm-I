// Circular Linked List
#include "../include/LinkedStructures.hpp"

int main() {
    Ring ring; for (int value : {10,20,30}) ring.append(value);
    cout << "===== CIRCULAR LINKED LIST =====\n\nCircular Linked List: ";
    const auto values=ring.values(); row(values," -> ");
    cout << "HEAD\nFirst Element: " << values.front() << '\n';
    return 0;
}
