// Pop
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
    cout << "===== POP OPERATION =====\n\n";
    auto pop=[&]() {
        if(items.empty()) cout << "Stack Underflow! Stack is empty.\n";
        else {cout << items.top() << " popped from the Stack.\n"; items.pop();}
    };
    for(int value : {10,20,30,40}) push(value);
    cout << "Initial "; show(); cout << "\nRemoving elements:\n";
    pop(); show(); cout << '\n'; pop(); show(); cout << '\n';
    pop(); pop(); show(); cout << '\n'; pop();
    return 0;
}
