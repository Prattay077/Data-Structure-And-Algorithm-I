// Peek
#include "../include/Stack.hpp"

int main() {
    ArrayStack items;
    auto show=[&]() {
        if(items.empty()) cout << "Stack is empty!\n";
        else {cout << "Stack (Top to Bottom): "; row(items.values()); cout << '\n';}
    };
    auto push=[&](int value) {
        if (!items.push(value)) cout << "Stack Overflow!" << "\n";
        
    };
    cout << "===== PEEK OPERATION =====\n\n";
    auto peek=[&]() {
        if(items.empty()) cout << "Stack is empty! No top element.\n";
        else cout << "Top element: " << items.top() << '\n';
    };
    cout << "Checking an empty Stack:\n"; peek(); cout << "\nPushing elements:\n";
    for(int value : {10,20,30}) push(value);
    show(); cout << "\nPeeking at the top element:\n"; peek(); cout << "\nStack after peek:\n"; show();
    return 0;
}
