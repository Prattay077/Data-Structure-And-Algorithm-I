// Enqueue
#include "../include/Queue.hpp"

int main() {
    ArrayQueue items(false);
    auto show=[&]() {
        if(items.empty()) cout << "Queue is empty!\n";
        else {cout << "Queue: "; row(items.values()); cout << '\n';}
    };
    auto enqueue=[&](int value) {
        if(!items.push(value)) cout << "Queue Overflow! Cannot insert " << value << ".\n";
        else cout << value << " inserted successfully.\n";
    };
    cout << "========== ENQUEUE OPERATION ==========\n\n";
    for(int value : {10,20,30}) enqueue(value);
    cout << '\n'; show(); cout << "\nInserting more elements:\n";
    for(int value : {40,50,60}) enqueue(value);
    cout << '\n'; show();
    return 0;
}
