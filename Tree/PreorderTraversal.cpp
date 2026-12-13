// Preorder Traversal
#include "../include/Trees.hpp"

int main() {
    auto tree=exampleTree();
    cout << "===== PREORDER TRAVERSAL =====\n\nTraversal Order: ";
    walk(tree.get(),0); cout << '\n';
    return 0;
}
