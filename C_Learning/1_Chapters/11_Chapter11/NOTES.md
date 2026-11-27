# Chapter 11: Dynamic Memory Allocation (`malloc`, `calloc`, `realloc`, `free`)

## 1. Dynamic Memory Kyun?
Stack par arrays ka size fixed hota hai. Heap par runtime mein memory allocate karne ke liye `<stdlib.h>` ke functions use hote hain.

## 2. Charon Functions
- **`malloc(bytes)`:** Memory allocate karta hai, **garbage values** hoti hain.
- **`calloc(count, size)`:** Memory allocate karta hai aur sabhi bytes ko **0 se initialize** karta hai.
- **`realloc(ptr, new_bytes)`:** Purani allocated memory ko resize karta hai.
- **`free(ptr)`:** Memory wapas OS ko deta hai.

## 3. Memory Leaks & Dangling Pointers
- `malloc`/`calloc` ke baad `NULL` check zaroor karein.
- Har `malloc` ka ek matching `free(ptr)` hona chahiye, warna **memory leak** hoga.
- `free(ptr);` ke baad `ptr = NULL;` set karna acchi habit hai taaki **dangling pointer** na bane.
