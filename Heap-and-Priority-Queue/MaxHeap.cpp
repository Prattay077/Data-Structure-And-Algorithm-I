// Max Heap
#include "../include/Heap.hpp"

int main() {
    BinaryHeap heap(false);
    cout << "========== MAX HEAP ==========\n\n";
    for(int value : {30,10,50,20,40}) {heap.push(value); cout << value << " inserted successfully.\n";}
    cout << "\nMax Heap: "; row(heap.values()); cout << '\n';
    cout << "Largest element: " << heap.top() << "\nTotal elements: " << heap.values().size() << '\n';
    return 0;
}
