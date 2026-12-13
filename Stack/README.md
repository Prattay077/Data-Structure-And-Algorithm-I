# Stack

[← Course overview](../README.md)

This folder covers the basic stack operations (push, pop, peek) and two ways to build a stack, in 5 programs.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Push](Push.cpp) | Pushes six values into a 5-slot array stack, the sixth hits overflow | None (fixed sample data) |
| [Pop](Pop.cpp) | Pops a 4-value stack one by one, then shows the underflow message | None (fixed sample data) |
| [Peek](Peek.cpp) | Peeks an empty stack, then pushes three values and reads the top | None (fixed sample data) |
| [Stack using array](StackUsingArray.cpp) | Array stack with capacity 5: push, peek, pop and print top to bottom | None (fixed sample data) |
| [Stack using linked list](StackUsingLinkedList.cpp) | Linked-list stack where push and pop work at the head node | None (fixed sample data) |

## Compile and run

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Stack/Push.cpp" -o program.exe
.\program.exe
```

On Linux/macOS, use `-o program` and run `./program`.
