# Tree

[← Course overview](../README.md)

This folder has 8 programs on binary trees: building small trees and walking them in preorder, inorder, postorder and level order.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Tree basics](TreeBasics.cpp) | Builds a three-node tree, prints the root and both children, flags the leaves | None (fixed sample data) |
| [Binary tree](BinaryTree.cpp) | Prints the inorder traversal of a five-node tree, then counts nodes with a stack | None (fixed sample data) |
| [Preorder traversal](PreorderTraversal.cpp) | Prints root, left, right order of a five-node tree using an explicit stack | None (fixed sample data) |
| [Inorder traversal](InorderTraversal.cpp) | Prints left, root, right order of a five-node tree using an explicit stack | None (fixed sample data) |
| [Postorder traversal](PostorderTraversal.cpp) | Prints left, right, root order of a five-node tree using an explicit stack | None (fixed sample data) |
| [Tree traversals](TreeTraversals.cpp) | Prints preorder, inorder and postorder of the same five-node tree | None (fixed sample data) |
| [Level order traversal](LevelOrderTraversal.cpp) | Prints a six-node tree level by level, left to right, using a queue | None (fixed sample data) |
| [Traversal trace](TraversalTrace.cpp) | Recursive pre, in and postorder on a 7-node tree, printing each left/right/null step | None (fixed sample data) |

## Compile and run

From the repo root:

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Tree/TreeTraversals.cpp" -o program.exe
.\program.exe
```

On Linux/macOS use `-o program` and run `./program`.
