// Tree Basics
#include "../include/Trees.hpp"

int main() {
    auto tree=std::make_unique<Branch>(1);
    tree->left=std::make_unique<Branch>(2); tree->right=std::make_unique<Branch>(3);
    cout << "===== TREE BASICS =====\n\nRoot: " << tree->value;
    cout << "\nLeft child of " << tree->value << ": " << tree->left->value;
    cout << "\nRight child of " << tree->value << ": " << tree->right->value << '\n';
    for(const Branch* child : {tree->left.get(),tree->right.get()})
        if(!child->left && !child->right) cout << child->value << " is a leaf node.\n";
    return 0;
}
