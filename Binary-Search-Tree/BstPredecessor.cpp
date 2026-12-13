// BST Predecessor
#include "../include/Trees.hpp"

int main() {
    std::unique_ptr<Branch> tree;
    for(double value : {7.5,3.2,10.8,1.4,5.9,9.1,12.6}) insertKey(tree,value);
    cout << "Preorder: "; walk(tree.get(),0);
    const Branch* candidate=nullptr;
    for(auto branch=tree.get(); branch;) {
        if(branch->value<9.1) {candidate=branch; branch=branch->right.get();}
        else branch=branch->left.get();
    }
    cout << "\nPredecessor of 9.1: ";
    if(candidate) cout << candidate->value; else cout << "None";
    cout << '\n';
    return 0;
}
