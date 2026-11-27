# Chapter 19: Data Structures — Stacks & Queues

## 1. Stack (LIFO — Last In, First Out)
Jaise plates ka stack — jo sabse baad mein rakha jata hai, wahi sabse pehle niklega.
- **`push(x)`:** Top pe element daalna (`O(1)`).
- **`pop()`:** Top element nikalna (`O(1)`).
- **`peek()` / `top()`:** Top element dekhna bina hataye (`O(1)`).
- **Use cases:** Function call stack, undo/redo, balanced parentheses, expression evaluation.

## 2. Queue (FIFO — First In, First Out)
Jaise ticket counter ki line — jo pehle aaya, wahi pehle jayega.
- **`enqueue(x)`:** Rear (end) pe add karna (`O(1)`).
- **`dequeue()`:** Front se nikalna (`O(1)`).
- **Circular Queue:** Array mein `front` aur `rear` ko `(index + 1) % CAP` se wrap karke wasted space bachata hai.
- **Use cases:** Task scheduling, BFS graph traversal, printer queue.
