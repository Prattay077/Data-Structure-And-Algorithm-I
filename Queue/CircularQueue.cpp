// Circular Queue
#include "../include/Queue.hpp"

int main() {
    ArrayQueue items(true);
    auto show=[&]() {
        if(items.empty()) cout << "Queue is empty!\n";
        else {cout << "Circular Queue: "; row(items.values()); cout << '\n';}
    };
    auto enqueue=[&](int value) {
        if(!items.push(value)) cout << "Queue is full! Cannot insert " << value << ".\n";
        else cout << value << " inserted into the queue.\n";
    };
    cout << "========== CIRCULAR QUEUE ==========\n\n";
    auto dequeue=[&]() {
        if(items.empty()) cout << "Queue is empty! Cannot remove an element.\n";
        else {cout << items.front() << " removed from the queue.\n"; items.pop();}
    };
    for(int value : {10,20,30,40,50}) enqueue(value);
    cout << '\n'; show(); cout << '\n'; dequeue(); dequeue(); show();
    cout << '\n'; enqueue(60); enqueue(70); show(); cout << '\n'; enqueue(80);
    return 0;
}
