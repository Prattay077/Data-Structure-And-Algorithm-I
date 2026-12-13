// Heap Operations
#include "../include/Heap.hpp"

int main() {
    BinaryHeap heap(false);
    cout << "========== HEAP OPERATIONS ==========\n\n";
    for(int value : {30,10,50,20,40}) {heap.push(value); cout << value << " inserted successfully.\n";}
    cout << "\nMax Heap: "; row(heap.values()); cout << '\n';
    cout << "\nMaximum element: " << heap.top() << "\nDeleted maximum: " << heap.top() << '\n';
    heap.pop(); cout << "Max Heap: "; row(heap.values()); cout << "\nRemaining elements: " << heap.values().size() << '\n';
    return 0;
}
