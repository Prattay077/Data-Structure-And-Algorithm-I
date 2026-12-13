# Graph

[← Course overview](../README.md)

This folder has 6 programs on graphs: adjacency lists and matrices, BFS, DFS, fewest-edge paths, topological sort and the travelling salesperson problem.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Adjacency lists](AdjacencyLists.cpp) | Builds a 4-vertex undirected graph and prints each vertex's neighbours as letters | None (fixed sample data) |
| [Adjacency matrix](AdjacencyMatrix.cpp) | Asks for each edge weight once, mirrors it, prints the symmetric matrix | V (0 to 26), then one weight per vertex pair (A->B, A->C, ...) |
| [Graph traversals](GraphTraversals.cpp) | Prints a 0/1 matrix, then BFS and stack-based DFS reaching every vertex, even isolated ones | None (fixed sample data) |
| [Minimum edge paths](MinimumEdgePaths.cpp) | BFS shortest path (fewest edges) for three vertex pairs in a 9-vertex graph | None (fixed sample data) |
| [Topological sort](TopologicalSort.cpp) | Orders a 6-vertex DAG with Kahn's algorithm (in-degree queue) and detects cycles | None (fixed sample data) |
| [Travelling salesperson](TravellingSalesperson.cpp) | Cheapest round trip from city 0 by bitmask DP, O(2^n * n^2). Prints -1 if none | n (1 to 10), then an n x n cost matrix (0 to 10^9, 0 means no edge) |

## Compile and run

From the repo root:

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Graph/TopologicalSort.cpp" -o program.exe
.\program.exe
```

On Linux/macOS use `-o program` and run `./program`.
