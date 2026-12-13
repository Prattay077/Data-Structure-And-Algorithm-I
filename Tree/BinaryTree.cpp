// Binary Tree
#include "../include/Trees.hpp"

int main() {
    auto tree=exampleTree();
    cout << "===== BINARY TREE =====\n\nInorder Traversal: "; walk(tree.get(),1);
    int count=0; vector<const Branch*> pending{tree.get()};
    while(!pending.empty()) {
        auto branch=pending.back(); pending.pop_back(); if(!branch) continue;
        ++count; pending.push_back(branch->left.get()); pending.push_back(branch->right.get());
    }
    cout << "\nTotal Nodes: " << count << '\n';
    return 0;
}
