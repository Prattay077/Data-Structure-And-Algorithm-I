# Recursion

[← Course overview](../README.md)

This folder has 12 programs that practice recursion, from simple running sums to splitting a range in half and memoization.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Array sum](ArraySum.cpp) | Sums a fixed array by splitting it in half and adding both halves | None (fixed sample data) |
| [Digit sum](DigitSum.cpp) | Adds the digits of a number with tail recursion. Negative input gives a negative sum | One integer |
| [Factorial](Factorial.cpp) | Computes n! by recursively multiplying the two halves of the range 2..n | n (0 to 20) |
| [Fibonacci](Fibonacci.cpp) | Returns the nth Fibonacci number by recursing on consecutive pairs, O(n) | n (0 to 92) |
| [Sum of 1 to n](NaturalNumberSum.cpp) | Sums 1..n by pairing the two halves and recursing only into the lower one | n (0 to 1000000000) |
| [Palindrome check](Palindrome.cpp) | Compares mirrored characters recursively and prints Palindrome or Not Palindrome | One word |
| [Power of a base](PowerMembership.cpp) | Keeps dividing by the base to test if the value is a power of it. Prints Yes or No | value, then base |
| [Recursive maximum](RecursiveMaximum.cpp) | Finds the largest value by splitting the array in half recursively | n, then n integers |
| [Print array in reverse](ReverseArrayPrint.cpp) | Recurses to the end first, then prints each element on the way back | None (fixed sample data) |
| [Stair climbing](StairClimbing.cpp) | Counts ways to climb n stairs taking 1 or 2 steps, with memoized recursion | n (0 to 91) |
| [Sum 1 to 5](SumToFive.cpp) | Adds 1 through 5 with plain recursion and prints 15 | None (fixed sample data) |
| [Tower of Hanoi](TowerOfHanoi.cpp) | Prints every move for 3 disks from A to C, then the total of 7 | None (fixed sample data) |

Programs that read a number print nothing if the input is missing or outside the range shown.

## Compile and run

From the repository root (the programs include files from `include/`):

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Recursion/Palindrome.cpp" -o program.exe
.\program.exe
```

On Linux or macOS, use `-o program` and run `./program`.
