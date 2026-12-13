// Stack Using Linked List
#include "../include/Stack.hpp"

int main() {
    LinkedStack items;
    auto show=[&]() {
        if(items.empty()) cout << "Stack is empty!\n";
        else {cout << "Stack (Top to Bottom): "; row(items.values()); cout << '\n';}
    };
    auto push=[&](int value) {
        if (!items.push(value)) cout << "Stack Overflow! Cannot insert " << value << ".\n";
        else cout << value << " pushed into the stack.\n";
    };
    cout << "===== STACK USING LINKED LIST =====\n\n";
    auto pop=[&]() {
        if(items.empty()) cout << "Stack Underflow! Stack is empty.\n";
        else {cout << items.top() << " popped from the stack.\n"; items.pop();}
    };
    auto peek=[&]() {
        if(items.empty()) cout << "Stack is empty!\n";
        else cout << "Top element: " << items.top() << '\n';
    };
    for(int value : {10,20,30}) push(value);
    cout << '\n'; show(); peek(); cout << '\n'; pop(); cout << '\n'; show(); peek();
    return 0;
}
