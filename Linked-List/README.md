# Linked List

[← Course overview](../README.md)

This folder has 18 programs on singly, doubly and circular linked lists: building, inserting, deleting, searching, reversing and swapping nodes.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Append and print](AppendAndPrint.cpp) | Appends 200 to 600 one by one, printing the list after each append | None (fixed sample data) |
| [Circular linked list](CircularLinkedList.cpp) | Builds a 3-node circular list, prints one lap and the first element | None (fixed sample data) |
| [Circular prepend](CircularPrepend.cpp) | Inserts five values at the front of a circular list, prints them on one line | None (fixed sample data) |
| [Circular prepend (one per line)](CircularPrependLines.cpp) | Same circular prepend, but prints each value on its own line | None (fixed sample data) |
| [Delete single node](DeleteSingleNode.cpp) | Inserts one node, prints it, deletes it, then prints the empty list | None (fixed sample data) |
| [Doubly linked list](DoublyLinkedList.cpp) | Builds 10, 20, 30 and prints the list forward and backward | None (fixed sample data) |
| [Doubly list practice](DoublyListWorkshop.cpp) | Prints odd values backward and min/max, then removes, inserts, moves and swaps nodes | None (fixed sample data) |
| [Swap ends (doubly)](ExchangeDoublyListEnds.cpp) | Swaps the first and last nodes by relinking, prints before and after | None (fixed sample data) |
| [Insert after target](InsertAfterTarget.cpp) | Finds 85 in the list and inserts 78 right after it | None (fixed sample data) |
| [Linked list deletion](LinkedListDeletion.cpp) | Deletes nodes at positions 0, 2 and 1, printing the list each time | None (fixed sample data) |
| [Linked list insertion](LinkedListInsertion.cpp) | Inserts at the head, at the tail and at position 3, printing each step | None (fixed sample data) |
| [Linked list reversal](LinkedListReversal.cpp) | Reverses the list in place by moving each next node to the front | None (fixed sample data) |
| [Linked list search](LinkedListSearch.cpp) | Linear search for 30 and 60, prints the 1-based position or not found | None (fixed sample data) |
| [Linked list traversal](LinkedListTraversal.cpp) | Walks the list to print it, count nodes and check if 30 and 50 exist | None (fixed sample data) |
| [Prepend and print](PrependAndPrint.cpp) | Inserts five values at the head, printing every node after each insert | None (fixed sample data) |
| [Replace target node](ReplaceTargetNode.cpp) | Inserts 75 before 40, then changes 40 to 99, printing after each | None (fixed sample data) |
| [Singly linked list](SinglyLinkedList.cpp) | Builds 10, 20, 30 and prints the list plus its first and last element | None (fixed sample data) |
| [Singly list practice](SinglyListWorkshop.cpp) | Sorted insert, middle inserts, replace, delete, trim both ends and swap ends | None (fixed sample data) |

## Compile and run

From the repository root (the programs include files from `include/`):

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Linked-List/LinkedListReversal.cpp" -o program.exe
.\program.exe
```

On Linux or macOS, use `-o program` and run `./program`.
