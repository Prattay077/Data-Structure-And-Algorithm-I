# Arrays

[← Course overview](../README.md)

This folder has 10 programs that solve small array problems, most of them by sorting first.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Kth smallest](KthSmallest.cpp) | Sorts descending, prints the list, then picks the kth smallest from the end | n, then n integers, then k (1-based) |
| [Integer median](IntegerMedian.cpp) | Sorts and prints the median, even counts average the middle two with integer division | n, then n integers |
| [Minimum pair difference](MinimumPairDifference.cpp) | Sorts descending and prints the smallest gap between neighboring values | n (at least 2), then n integers |
| [Absolute value order](AbsoluteValueOrder.cpp) | Stable sorts by absolute value and prints one value per line | n, then n integers |
| [Longest consecutive run](LongestConsecutiveRun.cpp) | Sorts, then finds the longest run of consecutive values, skipping duplicates | n, then n integers |
| [Parity index sort](ParityIndexSort.cpp) | Sorts even-index values ascending and odd-index values descending, in place | n, then n integers |
| [Parity index walkthrough](ParityIndexWalkthrough.cpp) | Same as parity index sort, but prints both halves before and after sorting | n, then n integers |
| [Combine and sort](CombineAndSort.cpp) | Joins two arrays, prints the result, then merge sorts it | n and m, then n integers, then m integers |
| [Words by length](WordsByLength.cpp) | Selection sorts the words by length, shortest first | n, then n words |
| [Intervals by duration](IntervalsByDuration.cpp) | Stable sorts (start, end) pairs by end minus start, shortest first | n, then n start/end pairs |

## Compile and run

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Arrays/KthSmallest.cpp" -o program.exe
.\program.exe
```

On Linux/macOS, use `-o program` and run `./program`.
