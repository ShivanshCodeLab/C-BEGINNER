# C-BEGINNER (Complete C Learning, Notes, Practice & Projects)

C programming ko zero se intermediate/interview level tak seekhne ke liye ek **all-in-one repository**. Har chapter mein detail **`NOTES.md`** aur clean `.c` examples hain, har practice set mein solved questions hain, aur real-world console projects bhi shamil hain.

## Repository Structure

### 1. `C_Learning/1_Chapters/` (21 Chapters with `NOTES.md`)
| Chapter | Topic |
|---|---|
| 0 | First C program & compilation |
| 1 | Variables, data types, `sizeof`, input, escape sequences, constants, format specifiers |
| 2 | Operators, type conversion, typecasting, relational & compound operators, integer division |
| 3 | `if`, `else`, `else if`, `switch`, ternary, logical operators |
| 4 | `while`, `do while`, `for`, `break`, `continue`, nested loops |
| 5 | Functions, recursion, function types, math functions, local & global scope |
| 6 | Pointers, call by value, call by reference, pointer to pointer, `NULL` pointer |
| 7 | Arrays, 2D & 3D arrays, pointer arithmetic, arrays & functions |
| 8 | Strings, `fgets` & `puts`, `string.h`, `ctype.h`, array of strings, `sprintf`, `atoi` |
| 9 | Structures, `typedef`, nested structures, `union`, `enum` |
| 10 | File handling, `fprintf`, `fscanf`, `fgetc`, `fgets`, binary files, `fseek` |
| 11 | Dynamic memory: `malloc`, `calloc`, `realloc`, `free`, dynamic 2D array |
| 12 | Preprocessor, `const`, `static`, scope, `goto`, `void*`, function pointers, CLI args |
| 13 | Bitwise operators |
| 14 | `math.h`, `rand`, `limits.h`, `time.h`, `exit` |
| 15 | Modern C & Standard Library (`stdbool.h`, `stdint.h`, `snprintf`, `memcpy`/`memmove`, `qsort`, `bsearch`, `const` pointers) |
| 16 | Error handling & debugging (`errno.h`, `perror`, `strerror`, `assert.h`, safe input) |
| 17 | Multi-file projects, `.h` header files, include guards, `Makefile` |
| 18 | Data Structures: Singly, Doubly & Circular Linked Lists |
| 19 | Data Structures: Stacks & Queues (Array, Linked List, Circular Queue) |
| 20 | Data Structures: Binary Trees, BST, Hash Tables (Chaining) & Graph BFS |

### 2. `C_Learning/1_Practice/` (25 Practice Sets)
| Set | Topics Covered |
|---|---|
| 1 to 6 | Basics, operators, conditions, loops, functions, pointers |
| 7 | Arrays |
| 8 | Strings |
| 9 | Structures |
| 10 | File handling |
| 11 | Dynamic memory allocation |
| 12 | Number problems (reverse, palindrome, GCD, LCM, perfect, strong, primes, binary) |
| 13 | String problems (reverse, palindrome, vowels, words, case, anagram) |
| 14 | Searching & sorting (linear, binary, bubble, selection, insertion, merge, duplicates, rotate) |
| 15 | Matrix problems (add, transpose, multiply, diagonal, symmetric, identity) |
| 16 | Recursion (sum, fibonacci, power, GCD, binary, Tower of Hanoi) |
| 17 | Bitwise problems |
| 18 | Structures & file problems |
| 19 | Pattern printing |
| 20 | Modern C & `stdlib` (`qsort`, `bsearch`, `snprintf`, `memmove`, `stdint` overflow) |
| 21 | Error handling & safe memory (`errno`, `strtol`, `assert`, safe 2D `malloc`) |
| 22 | Linked List problems (count, middle node, Floyd cycle detection, merge, deduplicate) |
| 23 | Stack & Queue problems (balanced brackets, postfix eval, NGE, queue via 2 stacks) |
| 24 | Tree & Hashing problems (leaf count, height, validate BST, first unique char) |
| 25 | Interview & competitive mix (Kadane, Two Sum, Spiral Matrix, Sieve, DNF, Moore Voting) |

### 3. `Important Problems/`
Topic-wise organized classic & interview questions across 8 folders: `01_Loops`, `02_Patterns`, `03_Arrays`, `04_Strings`, `05_Functions_and_Pointers`, `06_Recursion`, `07_Bitwise_and_Math`, `08_Linked_Lists_and_Stacks`.

### 4. `projects/` (11 Projects)
- `Calculator` — Simple calculator
- `GuessingGame` & `Guessing_Number_Game` — Number guessing games
- `Snake_Water_Gun` — Classic console game
- `notepad` — Console text editor
- `Student_Management_System` — CRUD + sorting + binary file database (`students.dat`)
- `CLI_Expense_Tracker` — CSV-backed daily expense tracker (`expenses.csv`)
- `Tic_Tac_Toe` — 2-player console game
- `Hangman_Game` — Word guessing game
- `File_Encryptor_XOR` — CLI file encryption/decryption tool using XOR cipher
- `Mini_Bank_System` — Account management & persistent balance updates (`bank.dat`)

### 5. Brahmastra & Quick Revision
- **[`BRAHMASTRA_C_NOTES.md`](BRAHMASTRA_C_NOTES.md)** — **All-in-One Master Guide**: Complete C map, memory layout, pointer matrix, Top 25 Interview Q&A, Top 10 Output Traps, complexity table, and GCC debugging arsenal.
- **[`C_COMPLETE_CHEATSHEET.md`](C_COMPLETE_CHEATSHEET.md)** — Fast one-page syntax & format specifier cheatsheet.

### 6. Quick Revision
- Check [`C_COMPLETE_CHEATSHEET.md`](C_COMPLETE_CHEATSHEET.md) for a one-page revision of types, pointers, memory layout, and common C pitfalls.

## How to Compile & Run Any Program
```bash
gcc -Wall -Wextra "path/to/file.c" -o app
./app
```
Ya root `Makefile` use karein:
```bash
make run FILE="C_Learning/1_Chapters/chapter 15/05_qsort.c"
```
