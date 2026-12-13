// Push
#include "../include/Stack.hpp"

int main() {
    ArrayStack items;
    auto show=[&]() {
        if(items.empty()) cout << "Stack is empty!\n";
        else {cout << "Stack (Top to Bottom): "; row(items.values()); cout << '\n';}
    };
    auto push=[&](int value) {
        if (!items.push(value)) cout << "Stack Overflow! Cannot push " << value << ".\n";
        else cout << value << " pushed successfully.\n";
    };
    cout << "===== PUSH OPERATION =====\n\n";
    cout << "Initial Stack:\n"; show(); cout << "\nPushing elements:\n";
    for(int value : {10,20,30}) push(value);
    cout << '\n'; show(); cout << "\nPushing more elements:\n";
    for(int value : {40,50,60}) push(value);
    cout << '\n'; show();
    return 0;
}
