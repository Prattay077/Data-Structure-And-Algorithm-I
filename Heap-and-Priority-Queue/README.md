# Heap and Priority Queue

[← Course overview](../README.md)

This folder covers binary max and min heaps, the array layout of a heap and the STL priority_queue, in 5 programs.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Max heap](MaxHeap.cpp) | Inserts five values into a max heap using sift-up, prints the array and largest | None (fixed sample data) |
| [Min heap](MinHeap.cpp) | Inserts five values into a min heap using sift-up, prints the array and smallest | None (fixed sample data) |
| [Heap operations](HeapOperations.cpp) | Builds a max heap, deletes the root, sifts down and prints what is left | None (fixed sample data) |
| [Heap relationships](HeapRelationships.cpp) | Prints the parent, left child and right child of every node in a heap array | None (fixed sample data) |
| [Priority queue (STL)](PriorityQueue.cpp) | Builds max and min std::priority_queue from the same values, pops each in order | None (fixed sample data) |

## Compile and run

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Heap-and-Priority-Queue/MaxHeap.cpp" -o program.exe
.\program.exe
```

On Linux/macOS, use `-o program` and run `./program`.
