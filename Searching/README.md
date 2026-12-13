# Searching

[← Course overview](../README.md)

This folder has 15 programs covering linear scans, binary search and lower/upper bound lookups on sorted arrays.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Linear search demo](LinearSearchDemo.cpp) | Looks for 45 and 100 with std::find, prints index and position or not found | None (fixed sample data) |
| [Linear search (input)](LinearSearchInput.cpp) | Scans for the key with std::find, prints its index or a not-found line | n, then n integers, then the key |
| [First occurrence scan](FirstOccurrenceScan.cpp) | Scans left to right and prints the first index holding the target | n, then n integers, then the target |
| [All occurrences scan](AllOccurrencesScan.cpp) | Scans the whole array and prints every index holding the target | n, then n integers, then the target |
| [First greater scan](FirstGreaterScan.cpp) | Prints the first value bigger than the target and its index | n, then n integers, then the target |
| [Binary search (ascending)](BinaryAscending.cpp) | Binary search on an ascending array, prints the index only if found | n, then n integers in ascending order, then the target |
| [Binary search (descending)](BinaryDescending.cpp) | Binary search on a descending array, prints the index only if found | n, then n integers in descending order, then the target |
| [Descending search (input)](DescendingSearchInput.cpp) | Binary search on a descending array, prints the index if found plus a status line | n, then n integers in descending order, then the key |
| [Sort then search](SortThenSearch.cpp) | Selection sorts the input, prints it, then binary searches for the key | n, then n integers, then the key |
| [Binary search bounds demo](BinarySearchBoundsDemo.cpp) | Finds 20 with binary search, then counts it with lower_bound and upper_bound | None (fixed sample data) |
| [Occurrence bounds](OccurrenceBounds.cpp) | Prints the first and last index of the target, or -1 if missing | n, then n integers in ascending order, then the target |
| [Frequency by bounds](FrequencyByBounds.cpp) | Counts the target with std::equal_range in O(log n) | n, then n integers in ascending order, then the target |
| [Insertion position](InsertionPosition.cpp) | Uses lower_bound to print the insert index and the value already there | n, then n integers in ascending order, then the target |
| [Closest element](ClosestElement.cpp) | Finds the value nearest the target with lower_bound, smaller value wins ties | n, then n integers in ascending order, then the target |
| [Peak element](PeakElement.cpp) | Binary search toward the larger neighbor until it lands on a peak, O(log n) | n, then n integers |

## Compile and run

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Searching/BinaryAscending.cpp" -o program.exe
.\program.exe
```

On Linux/macOS, use `-o program` and run `./program`.
