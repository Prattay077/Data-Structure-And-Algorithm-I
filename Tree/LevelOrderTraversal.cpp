// Level Order Traversal
#include "../include/Trees.hpp"

int main() {
    auto tree=exampleTree(true); std::queue<const Branch*> pending; pending.push(tree.get());
    cout << "===== LEVEL ORDER TRAVERSAL =====\n\nLevel Order Traversal: ";
    while(!pending.empty()) {
        auto branch=pending.front(); pending.pop(); cout << branch->value << ' ';
        if(branch->left) pending.push(branch->left.get());
        if(branch->right) pending.push(branch->right.get());
    }
    cout << '\n';
    return 0;
}
