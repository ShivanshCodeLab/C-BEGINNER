# Chapter 20: Trees, Binary Search Trees, Hashing & Graphs Basics

## 1. Binary Tree & Traversals
Har node ke maximum 2 children hote hain (`left` aur `right`):
- **Inorder (Left, Root, Right):** BST mein yeh **sorted order** deta hai!
- **Preorder (Root, Left, Right):** Tree copy/serialize karne ke liye.
- **Postorder (Left, Right, Root):** Tree delete (`free`) karne ke liye.

## 2. Binary Search Tree (BST)
- Left subtree ki sabhi values `<= root->data` hoti hain.
- Right subtree ki sabhi values `> root->data` hoti hain.
- Average search/insert/delete: `O(log n)` (worst case skewed tree mein `O(n)`).

## 3. Hash Table (Separate Chaining)
Key ko `index = key % TABLE_SIZE` se bucket mein map karte hain. Collision hone par us bucket ki linked list mein node add kar dete hain. Average lookup `O(1)`.

## 4. Graph Basics & BFS
Graph vertices (nodes) aur edges se banta hai.
- **Adjacency Matrix:** `adj[u][v] = 1` agar `u` aur `v` connected hain.
- **BFS (Breadth-First Search):** Queue use karke level-by-level traversal karta hai.
