// Priority Queue
#include "../include/Heap.hpp"

int main() {
    const vector<int> values{30,10,50,20,40};
    std::priority_queue<int> largest(values.begin(),values.end());
    std::priority_queue<int,vector<int>,std::greater<int>> smallest(values.begin(),values.end());
    cout << "========== PRIORITY QUEUE (STL) ==========\n";
    auto display=[](auto heap,const string& label) {
        cout << "\n--- " << label << " PRIORITY QUEUE ---\nHighest priority element: " << heap.top();
        cout << "\nTotal elements: " << heap.size() << "\nElements in priority order: ";
        while(!heap.empty()) {cout << heap.top() << ' '; heap.pop();}
        cout << '\n';
    };
    display(largest,"MAX"); display(smallest,"MIN");
    return 0;
}
