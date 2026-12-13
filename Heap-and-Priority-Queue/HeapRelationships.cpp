// Heap Relationships
#include "../include/Heap.hpp"

int main() {
    const vector<int> values{50,30,40,10,20,35,25};
    cout << "========== HEAP INTRODUCTION ==========\n\nArray Representation: "; row(values);
    cout << "\n\nParent-Child Relationships:\n";
    for(int index=0; index<static_cast<int>(values.size()); ++index) {
        cout << "Node: " << values[index] << " | Parent: ";
        if(index) cout << values[(index-1)/2]; else cout << "None";
        for(int offset : {1,2}) {
            cout << (offset==1 ? " | Left Child: " : " | Right Child: ");
            int child=2*index+offset;
            if(child<static_cast<int>(values.size())) cout << values[child]; else cout << "None";
        }
        cout << '\n';
    }
    cout << "\nTotal Nodes: " << values.size() << "\nRoot Node: " << values.front() << '\n';
    return 0;
}
