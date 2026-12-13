# Sorting

[← Course overview](../README.md)

This folder has 15 programs covering bubble, insertion, selection, merge, heap, counting and quick sort.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Bubble sort](BubbleSort.cpp) | Swaps adjacent out-of-order pairs until a pass makes no swaps, prints one line | n, then n integers |
| [Bubble sort (ascending input)](BubbleAscendingInput.cpp) | Prompts for each value, bubble sorts ascending, prints each slot as arr[i] | n, then n integers |
| [Bubble sort (descending input)](BubbleDescendingInput.cpp) | Same prompts as the ascending version, but bubble sorts largest first | n, then n integers |
| [Bubble sort function demo](BubbleFunctionDemo.cpp) | Prints the array before and after an ascending bubble sort | n, then n integers |
| [Insertion sort](InsertionSort.cpp) | Sorts a fixed array ascending by moving each value left into place | None (fixed sample data) |
| [Insertion sort (ascending input)](InsertionAscendingInput.cpp) | Prompts for each value, insertion sorts ascending, prints each slot | n, then n integers |
| [Insertion sort (descending input)](InsertionDescendingInput.cpp) | Insertion sorts largest first, prompts and prints use the name bar[i] | n, then n integers |
| [Selection sort](SelectionSort.cpp) | Sorts a fixed array by swapping the smallest remaining value to the front | None (fixed sample data) |
| [Selection sort (ascending input)](SelectionAscendingInput.cpp) | Selection sorts ascending and prints one value per line | n, then n integers |
| [Selection sort (descending input)](SelectionDescendingInput.cpp) | Selection sorts by picking the largest remaining value each step | n, then n integers |
| [Merge sort](MergeSort.cpp) | Bottom-up merge sort that merges runs of doubling width, O(n log n) | None (fixed sample data) |
| [Heap sort](HeapSort.cpp) | Builds a max-heap and keeps swapping the root to the end, O(n log n) | None (fixed sample data) |
| [Counting sort](CountingSort.cpp) | Counts each value from 0 to 100, then rebuilds the array in order | None (fixed sample data) |
| [Quick sort (ascending)](QuickSortAscending.cpp) | Partitions around the last element and prints the array after each partition | n, then n integers |
| [Quick sort (descending)](QuickSortDescending.cpp) | Same partition steps as the ascending version, but sorts largest first | n, then n integers |

## Compile and run

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Sorting/MergeSort.cpp" -o program.exe
.\program.exe
```

On Linux/macOS, use `-o program` and run `./program`.
