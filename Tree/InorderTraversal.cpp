// Inorder Traversal
#include "../include/Trees.hpp"

int main() {
    auto tree=exampleTree();
    cout << "===== INORDER TRAVERSAL =====\n\nTraversal Order: ";
    walk(tree.get(),1); cout << '\n';
    return 0;
}
