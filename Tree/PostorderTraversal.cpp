// Postorder Traversal
#include "../include/Trees.hpp"

int main() {
    auto tree=exampleTree();
    cout << "===== POSTORDER TRAVERSAL =====\n\nTraversal Order: ";
    walk(tree.get(),2); cout << '\n';
    return 0;
}
