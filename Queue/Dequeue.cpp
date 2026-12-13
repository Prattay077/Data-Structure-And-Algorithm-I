// Dequeue
#include "../include/Queue.hpp"

int main() {
    ArrayQueue items(false);
    auto show=[&]() {
        if(items.empty()) cout << "Queue is empty!\n";
        else {cout << "Queue: "; row(items.values()); cout << '\n';}
    };
    auto enqueue=[&](int value) {
        if(!items.push(value)) cout << "Queue Overflow!\n";
        
    };
    cout << "========== DEQUEUE OPERATION ==========\n\n";
    auto dequeue=[&]() {
        if(items.empty()) cout << "Queue Underflow! Cannot remove an element.\n";
        else {cout << items.front() << " removed from the queue.\n"; items.pop();}
    };
    for(int value : {10,20,30,40}) enqueue(value);
    cout << "Initial "; show(); cout << '\n';
    dequeue(); show(); cout << '\n'; dequeue(); show(); cout << '\n';
    dequeue(); dequeue(); show(); cout << '\n'; dequeue();
    return 0;
}
