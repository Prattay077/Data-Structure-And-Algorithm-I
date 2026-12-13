// Queue Using Linked List
#include "../include/Queue.hpp"

int main() {
    LinkedQueue items;
    auto show=[&]() {
        if(items.empty()) cout << "Queue is empty!\n";
        else {cout << "Queue: "; row(items.values()); cout << '\n';}
    };
    auto enqueue=[&](int value) {
        if(!items.push(value)) cout << "Queue is full! Cannot insert " << value << ".\n";
        else cout << value << " inserted into the queue.\n";
    };
    cout << "===== QUEUE USING LINKED LIST =====\n\n";
    auto dequeue=[&]() {
        if(items.empty()) cout << "Queue is empty! Cannot remove an element.\n";
        else {cout << items.front() << " removed from the queue.\n"; items.pop();}
    };
    for(int value : {10,20,30,40}) enqueue(value);
    cout << '\n'; show(); cout << "Total elements: " << items.values().size() << '\n';
    cout << '\n'; dequeue(); show(); cout << "Total elements: " << items.values().size() << '\n';
    cout << '\n'; dequeue(); dequeue(); dequeue(); show();
    return 0;
}
