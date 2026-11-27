# BRAHMASTRA: Complete C Programming Master Guide (Zero to Interview-Ready)

> **Ek hi file jo poore C language, memory model, DSA basics, interview Q&A, aur output-prediction traps ko cover karti hai.**

---

## Part 1: C Language Complete Map (21 Chapters in 5 Minutes)

| Phase | Chapters | Core Concepts |
|---|---|---|
| **1. Foundation** | Ch 0 – 4 | Compilation, `printf`/`scanf`, data types, operators, typecasting, `if/switch`, loops |
| **2. Modularity & Memory** | Ch 5 – 8 | Functions, recursion, pointers (`*`, `&`), 1D/2D/3D arrays, pointer arithmetic, strings (`\0`) |
| **3. Custom Types & I/O** | Ch 9 – 11 | `struct`, `union`, `enum`, `typedef`, text & binary files, `malloc`/`calloc`/`realloc`/`free` |
| **4. Systems & Modern C** | Ch 12 – 17 | Macros, `static`/`extern`, function pointers, bitwise ops, `stdbool`/`stdint`, `qsort`/`bsearch`, `errno`/`assert`, `.h` headers & `Makefile` |
| **5. Data Structures** | Ch 18 – 20 | Linked Lists (Singly/Doubly), Stacks, Circular Queues, Binary Trees, BST, Hash Tables, Graph BFS |

---

## Part 2: Memory Layout of a C Program

```
+---------------------------+  High Address
|   Stack (grows down)      |  Local variables, function calls, return addresses
+---------------------------+
|            |              |
|            v              |
|            ^              |
|            |              |
+---------------------------+
|   Heap (grows up)         |  malloc(), calloc(), realloc() -> must free()!
+---------------------------+
|   BSS / Data Segment      |  Global & static variables (initialized & uninitialized)
+---------------------------+
|   Text / Code Segment     |  Compiled machine instructions (Read-Only)
+---------------------------+  Low Address
```

### 5 Golden Memory Rules
1. **Stack vs Heap:** Stack automatic hai par size limited hoti hai; Heap bada hota hai par `free()` karna aapki zimmedari hai.
2. **Never Return Local Address:** Function ke andar ke local array/variable ka address return mat karo—function khatam hote hi woh stack frame destroy ho jata hai (Dangling Pointer).
3. **Always Null-Check:** `malloc`, `calloc`, `realloc`, aur `fopen` ke baad `if (ptr == NULL)` hamesha check karo.
4. **Reset After Free:** `free(ptr); ptr = NULL;` taaki accidental double-free ya use-after-free na ho.
5. **String Null Terminator:** `"abc"` ki `strlen` `3` hai, par memory `4` bytes (`'a','b','c','\0'`) lagti hai.

---

## Part 3: Pointer Mastery Matrix

| Declaration | Meaning | `*p = 5`? | `p++`? |
|---|---|---|---|
| `int *p` | Normal pointer to `int` | Allowed | Allowed |
| `const int *p` | Pointer to constant `int` | Error | Allowed |
| `int * const p` | Constant pointer to `int` | Allowed | Error |
| `const int * const p` | Constant pointer to constant `int` | Error | Error |
| `void *p` | Generic pointer (needs cast before `*p`) | Cast first | Avoid |
| `int (*fp)(int, int)` | Function pointer | N/A | N/A |

- `arr[i]` is **identical** to `*(arr + i)` and even `i[arr]`.
- `sizeof(arr)` returns total bytes of array (only in the scope where `arr` was declared); inside a function `arr` decays to a pointer so `sizeof(arr)` is `8` bytes (on 64-bit).

---

## Part 4: Top 25 C Interview Questions & Crisp Answers

1. **Q: `malloc()` vs `calloc()`?**
   `malloc(size)` allocates uninitialized memory (garbage values). `calloc(n, size)` allocates memory and initializes all bytes to `0`.
2. **Q: `struct` vs `union`?**
   `struct` gives separate memory to each member; `union` shares the same memory across all members (size = largest member).
3. **Q: `static` keyword ke 2 uses kya hain?**
   (1) Function ke andar: variable apni value calls ke beech preserve rakhta hai. (2) Global/function level par: visibility sirf usi `.c` file tak limit hoti hai (internal linkage).
4. **Q: `extern` kya karta hai?**
   Compiler ko batata hai ki variable/function kisi doosri `.c` file mein defined hai (declaration without allocating new memory).
5. **Q: `const` vs `#define`?**
   `#define` preprocessor text replacement hai (no type checking, no scope). `const` typed variable hai with scope aur debugger support.
6. **Q: Dangling Pointer vs Wild Pointer vs NULL Pointer?**
   - **Wild:** Uninitialized pointer (`int *p;`).
   - **Dangling:** Freed memory ko point karne wala pointer (`free(p)` ke baad `p`).
   - **NULL:** Explicitly `NULL` assigned (`int *p = NULL;`), safe to check before dereference.
7. **Q: Memory Leak kya hota hai?**
   Heap par `malloc`/`calloc` se memory lena aur `free()` na karna (ya pointer overwrite kar dena), jisse program khatam hone tak memory wapas nahi milti.
8. **Q: `memcpy()` vs `memmove()`?**
   `memcpy` fast hai par overlapping regions pe undefined behavior deta hai. `memmove` overlap safely handle karta hai.
9. **Q: `strcpy()` vs `strncpy()` vs `snprintf()`?**
   `strcpy` buffer overflow kar sakta hai. `snprintf(dst, sizeof(dst), "%s", src)` hamesha bounds check karta hai aur `'\0'` guarantee karta hai.
10. **Q: `gets()` kyun banned hai?**
    Buffer size check nahi karta, isliye buffer overflow security vulnerability banata hai. Hamesha `fgets(buf, sizeof(buf), stdin)` use karein.
11. **Q: Structure Padding kya hai?**
    CPU memory alignment (4/8-byte boundaries) ke liye compiler `struct` members ke beech extra unused bytes daalta hai. Members ko bade se chhote size order mein rakhne se padding kam hoti hai.
12. **Q: `sizeof` compile-time hai ya runtime?**
    Compile-time operator hai (except C99 Variable Length Arrays). `sizeof(x++)` mein `x++` execute **nahi** hota!
13. **Q: `volatile` keyword kya karta hai?**
    Compiler ko batata hai ki variable ki value program ke bahar se (hardware register, ISR, ya another thread) badal sakti hai, isliye isse optimize/cache mat karo.
14. **Q: `typedef` vs `#define` for pointers?**
    `#define PTR int*` mein `PTR a, b;` se `a` pointer aur `b` normal `int` banta hai. `typedef int* PTR;` mein dono `a` aur `b` pointers bante hain.
15. **Q: Call by Value vs Call by Reference in C?**
    C technically sirf **Call by Value** support karta hai; hum address (`&x`) ki value pass karke Call by Reference achieve karte hain.
16. **Q: `++i` vs `i++`?**
    `++i` pehle increment karta hai phir value return karta hai; `i++` pehle purani value return karta hai phir increment karta hai.
17. **Q: Header guard (`#ifndef ... #define ... #endif`) kyun zaroori hai?**
    Ek hi `.h` file multiple times include hone par redefinition compile errors rokne ke liye.
18. **Q: `void *` pointer ko directly dereference kyun nahi kar sakte?**
    Compiler ko nahi pata hota ki `*p` kitne bytes padhe (`1`, `4`, ya `8`). Pehle `(int *)p` typecast karna zaroori hai.
19. **Q: `fprintf` / `fscanf` vs `fwrite` / `fread`?**
    `fprintf`/`fscanf` human-readable text I/O hain; `fwrite`/`fread` fast binary I/O hain jo exact memory bytes likhte/padhte hain.
20. **Q: `qsort()` mein comparator kya return karta hai?**
    Negative if `a < b`, `0` if `a == b`, Positive if `a > b`.

---

## Part 5: Top 10 Output-Prediction Traps (Interview Favorites)

1. **`printf("%d", 5 / 2);`** -> `2` (integer division).
2. **`int a = 5; printf("%zu %d", sizeof(a++), a);`** -> `4 5` (`sizeof` operand evaluate nahi hota).
3. **`if (a = 0)`** -> False (`=` assignment hai, `0` assign hoke condition false hoti hai).
4. **`char s[] = "Hi"; printf("%zu %zu", sizeof(s), strlen(s));`** -> `3 2` (`sizeof` includes `'\0'`, `strlen` doesn't).
5. **`#define SQ(x) x*x` -> `SQ(2+3)`** -> `2 + 3 * 2 + 3 = 11` (hamesha `((x)*(x))` likho!).
6. **`unsigned int u = 1; int s = -1; if (s > u)`** -> **TRUE!** (`s` unsigned mein convert hoke `UINT_MAX` ban jata hai).
7. **`int i = 5; printf("%d %d", i++, ++i);`** -> **Undefined Behavior!** Ek sequence point mein same variable 2 baar modify nahi karna chahiye.
8. **`float f = 0.1; if (f == 0.1)`** -> **FALSE!** (`0.1` literal `double` hai, `float` precision kam hoti hai; `0.1f` use karo).
9. **`int *p; *p = 10;`** -> **Segmentation Fault** (wild pointer dereference).
10. **`switch(x)` bina `break;`** -> Neeche ke sabhi cases execute ho jate hain (fall-through).

---

## Part 6: Algorithm Time & Space Complexity Cheatsheet

| Algorithm / Operation | Best | Average | Worst | Space |
|---|---|---|---|---|
| Linear Search | `O(1)` | `O(n)` | `O(n)` | `O(1)` |
| Binary Search | `O(1)` | `O(log n)` | `O(log n)` | `O(1)` iterative |
| Bubble / Insertion Sort | `O(n)` | `O(n^2)` | `O(n^2)` | `O(1)` |
| Selection Sort | `O(n^2)` | `O(n^2)` | `O(n^2)` | `O(1)` |
| Merge Sort | `O(n log n)` | `O(n log n)` | `O(n log n)` | `O(n)` |
| `qsort()` (typically Quick/Tim) | `O(n log n)` | `O(n log n)` | `O(n^2)` | `O(log n)` |
| Linked List Insert/Delete at Head | `O(1)` | `O(1)` | `O(1)` | `O(1)` |
| Stack Push/Pop & Queue Enqueue/Dequeue | `O(1)` | `O(1)` | `O(1)` | `O(1)` |
| BST Search / Insert | `O(log n)` | `O(log n)` | `O(n)` | `O(h)` |
| Hash Table Lookup | `O(1)` | `O(1)` | `O(n)` | `O(n)` |

---

## Part 7: GCC & Debugging Arsenal

```bash
# Strict compile (recommended for all practice & projects)
gcc -Wall -Wextra -std=c11 file.c -lm -o app

# Catch memory leaks, out-of-bounds, and undefined behavior automatically
gcc -g -fsanitize=address,undefined file.c -o app && ./app

# Debug step-by-step with GDB
gcc -g file.c -o app
gdb ./app
```
