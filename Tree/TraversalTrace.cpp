// Traversal Trace
#include "../include/Trees.hpp"
void trace(const Branch* branch,int phase) {
    if(!branch) {cout << "dusted"; return;}
    if(phase==0) cout << branch->value << ' ';
    cout << "left"; trace(branch->left.get(),phase);
    if(phase==1) cout << branch->value << ' ';
    cout << "right"; trace(branch->right.get(),phase);
    if(phase==2) cout << branch->value << ' ';
}
int main() {
    auto tree=std::make_unique<Branch>(10);
    tree->left=std::make_unique<Branch>(11); tree->right=std::make_unique<Branch>(12);
    tree->left->left=std::make_unique<Branch>(13); tree->left->right=std::make_unique<Branch>(14);
    tree->right->left=std::make_unique<Branch>(15); tree->right->right=std::make_unique<Branch>(16);
    for(int phase : {0,1,2}) trace(tree.get(),phase);
    return 0;
}
