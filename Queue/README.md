# Queue

[← Course overview](../README.md)

This folder covers enqueue and dequeue plus array, circular and linked-list queues, in 5 programs.

| Program | What it does | Input |
| :-- | :-- | :-- |
| [Enqueue](Enqueue.cpp) | Enqueues six values into a 5-slot array queue, the sixth hits overflow | None (fixed sample data) |
| [Dequeue](Dequeue.cpp) | Dequeues a 4-value queue in FIFO order, then shows the underflow message | None (fixed sample data) |
| [Queue using array](QueueUsingArray.cpp) | Linear array queue: enqueues four, dequeues one, then enqueues 50 | None (fixed sample data) |
| [Circular queue](CircularQueue.cpp) | Fills a 5-slot circular queue, frees two slots, wraps around to reuse them | None (fixed sample data) |
| [Queue using linked list](QueueUsingLinkedList.cpp) | Linked-list queue with front and rear pointers, enqueues four, dequeues until empty | None (fixed sample data) |

## Compile and run

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Queue/CircularQueue.cpp" -o program.exe
.\program.exe
```

On Linux/macOS, use `-o program` and run `./program`.
