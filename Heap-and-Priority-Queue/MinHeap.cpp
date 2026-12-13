// Min Heap
#include "../include/Heap.hpp"

int main() {
    BinaryHeap heap(true);
    cout << "========== MIN HEAP ==========\n\n";
    for(int value : {30,10,50,20,5}) {heap.push(value); cout << value << " inserted successfully.\n";}
    cout << "\nMin Heap: "; row(heap.values()); cout << '\n';
    cout << "Smallest element: " << heap.top() << "\nTotal elements: " << heap.values().size() << '\n';
    return 0;
}
