# Chapter 18: Data Structures — Linked Lists

## 1. Array vs Linked List
- **Array:** Contiguous memory, O(1) random access, fixed size, insertion/deletion beech mein O(n).
- **Linked List:** Non-contiguous nodes (heap pe `malloc` se bante hain), dynamic size, insertion/deletion O(1) agar pointer pata ho.

## 2. Node Structure
```c
typedef struct Node {
    int data;
    struct Node *next;
} Node;
```

## 3. Types of Linked Lists
1. **Singly Linked List:** Har node ke paas `next` pointer hota hai.
2. **Doubly Linked List:** `prev` aur `next` dono pointers hote hain (dono taraf traversal possible).
3. **Circular Linked List:** Last node wapas `head` ko point karta hai.

## 4. Common Operations & Time Complexity
- Traverse / Search: `O(n)`
- Insert at head: `O(1)`
- Insert at tail (bina tail pointer ke): `O(n)`
- Reverse list (iterative 3-pointer method): `O(n)` time, `O(1)` space.
