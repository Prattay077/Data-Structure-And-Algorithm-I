// Tree Traversals
#include "../include/Trees.hpp"

int main() {
    auto tree=exampleTree();
    cout << "===== TREE TRAVERSALS =====\n\nPreorder:  "; walk(tree.get(),0);
    cout << "\nInorder:   "; walk(tree.get(),1);
    cout << "\nPostorder: "; walk(tree.get(),2); cout << '\n';
    return 0;
}
