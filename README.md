<div align="center">
  <img src="assets/banner.svg" width="100%" alt="Data Structures and Algorithms I: 100 C++17 programs across 11 topics, from arrays and sorting to trees and graphs" />

[![C++17](assets/badges/language.svg)](#compile--run)
[![Course](assets/badges/course.svg)](#topic-navigation)
[![Copyright](assets/badges/license.svg)](#project-notes)

</div>

# Data Structure And Algorithm I

**From a single comparison to a connected graph.**

A topic-organized C++ learning journey built around readable implementations, deliberate practice, and understanding the reasoning behind each result.

**100 programs · 11 topics · 7 shared headers · C++17**

<img src="assets/divider.svg" width="100%" alt="" />

## Explore

[Overview](#overview) · [Topics](#topic-navigation) · [Run the code](#compile--run) · [Skills](#skills) · [Author](#author)

## Overview

A collection of **100 runnable C++17 programs**, organized by concept: arrays, sorting, searching, recursion, linked lists, stacks, queues, heaps, trees and graphs. Each source is an independent program, with reusable algorithms and owned-node structures in **include/**.

The goal is to understand each invariant, trace each change, and keep every solution clear at the boundaries. All 100 programs compile on their own with `g++ -std=c++17 -Wall -Wextra -Wpedantic` and no warnings.

<img src="assets/divider.svg" width="100%" alt="" />

## Topic navigation

| Topic | Focus | Programs |
| :-- | :-- | --: |
| [**Arrays**](Arrays/README.md) | Ranks, medians, intervals and array problem solving | 10 |
| [**Sorting**](Sorting/README.md) | Comparison sorts, counting, merging and partition traces | 15 |
| [**Searching**](Searching/README.md) | Linear lookup, binary search, bounds and nearest values | 15 |
| [**Recursion**](Recursion/README.md) | Recursive decomposition, memoization and Hanoi | 12 |
| [**Linked List**](Linked-List/README.md) | Singly, doubly and circular structures; safe node operations | 18 |
| [**Stack**](Stack/README.md) | Bounded and linked LIFO operations | 5 |
| [**Queue**](Queue/README.md) | Linear, circular and linked FIFO operations | 5 |
| [**Heap & Priority Queue**](Heap-and-Priority-Queue/README.md) | Max/min heaps, extraction and STL priority policies | 5 |
| [**Tree**](Tree/README.md) | Binary trees, node relationships and traversal orders | 8 |
| [**Binary Search Tree**](Binary-Search-Tree/README.md) | Ordered insertion and predecessor lookup | 1 |
| [**Graph**](Graph/README.md) | Representations, BFS/DFS, paths, dependency ordering and tours | 6 |

Shared headers live in [include/](include/).

<img src="assets/divider.svg" width="100%" alt="" />

<details>
<summary><strong>Course roadmap</strong></summary>

| Part | Course focus | Programs |
| :-- | :-- | :-- |
| Foundations | Arrays, sorting and searching | 40 |
| Recursive and linked structures | Recursion and linked lists | 30 |
| Containers and priority | Stacks, queues, heaps and priority queues | 15 |
| Trees and graphs | Trees, BSTs, graph traversal and path problems | 15 |

The parts follow the course order. The topic folders above are the easiest way to browse.

</details>

## Compile & run

Use a compiler with **C++17** support. Run these commands from the repository root.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Sorting/BubbleSort.cpp" -o bubble.exe
"5 9 2 7 1 4" | .\bubble.exe
```

**Linux / macOS**

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic "Sorting/BubbleSort.cpp" -o bubble
printf '5 9 2 7 1 4\n' | ./bubble
```

Expected result: `1 2 4 7 9`.

<details>
<summary><strong>More examples & input conventions</strong></summary>

```powershell
g++ -std=c++17 "Sorting/MergeSort.cpp" -o merge.exe
.\merge.exe
g++ -std=c++17 "Searching/BinarySearchBoundsDemo.cpp" -o search.exe
.\search.exe
g++ -std=c++17 "Arrays/IntervalsByDuration.cpp" -o intervals.exe
"3 2 7 0 1 3 5" | .\intervals.exe
```

- Programs with fixed demonstrations run without input. Interactive exercises read from standard input.
- Array exercises generally read a size followed by that many values, then a target or rank when required. See each topic's guide for exceptions.
- Binary-search boundary exercises expect a sorted array. Descending-search exercises expect descending order.
- Indices are zero-based unless the program explicitly prints a one-based position.
- Compile **one `.cpp` at a time**: every exercise defines its own `main()`.
- In Code::Blocks, enable C++17 and add only the chosen exercise to the build target.

</details>

<img src="assets/divider.svg" width="100%" alt="" />

## Skills

Covers arrays, sorting, searching, recursion, linked lists, stacks, queues, heaps, priority queues, trees, binary search trees and graphs.

| Foundation | Practice |
| :-- | :-- |
| **Ordering & lookup** | Bubble, selection, insertion, merge, quick, heap and counting sort; linear/binary search; bounds and duplicates |
| **Recursive thinking** | Base cases, recursive decomposition, memoization, factorial, Fibonacci, palindrome and Tower of Hanoi |
| **Linked memory** | Singly, doubly and circular lists; insertion, deletion, reversal and traversal |
| **Access discipline** | LIFO stacks, FIFO queues, circular buffers, max/min heaps and STL priority queues |
| **Relationships** | Tree traversals, BST predecessor, BFS, DFS, topological ordering and unweighted shortest paths |
| **A stretch exercise** | Travelling-salesperson subset dynamic programming for small graphs |

> **Understand the invariant. Trace the state. Make the next step clear.**

<img src="assets/divider.svg" width="100%" alt="" />

## Author

<a href="https://github.com/Prattay077"><img src="assets/author.svg" width="100%" alt="Md Nafis Imtiaj Prattay, CSE student at United International University, Bangladesh" /></a>

[![GitHub](assets/badges/github.svg)](https://github.com/Prattay077)
[![Email](assets/badges/email.svg)](mailto:imtiajprattay2002@gmail.com)

## Project notes

Built and maintained by **Md Nafis Imtiaj Prattay** as a personal collection of C++ data structures and algorithms practice. The focus is on clear reasoning, readable implementations, and steady improvement, one concept at a time.

**Copyright © 2026 Md Nafis Imtiaj Prattay.** All rights reserved.


<img src="assets/footer.svg" width="100%" alt="One concept. One clear solution." />
