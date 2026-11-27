# C Programming Complete Cheatsheet (One-Stop Revision)

## 1. Program Structure & Compilation
```c
#include <stdio.h>
int main(void) {
    printf("Hello C\n");
    return 0;
}
```
- Compile with warnings: `gcc -Wall -Wextra -std=c11 file.c -o app`
- Math library: `gcc file.c -lm -o app`
- Debug + AddressSanitizer: `gcc -g -fsanitize=address,undefined file.c -o app`

## 2. Data Types & Format Specifiers
| Type | Typical Size | Format Specifier | Range / Notes |
|---|---|---|---|
| `char` | 1 byte | `%c` | `-128` to `127` (or `0..255`) |
| `int` | 4 bytes | `%d` / `%i` | Approx `-2.1e9` to `2.1e9` |
| `unsigned int` | 4 bytes | `%u` | `0` to `4.29e9` |
| `long long` | 8 bytes | `%lld` | Very large integers |
| `float` | 4 bytes | `%f` | ~6-7 decimal digits precision |
| `double` | 8 bytes | `%lf` (`scanf`), `%f` (`printf`) | ~15 decimal digits precision |
| `size_t` | 8 bytes (64-bit) | `%zu` | Return type of `sizeof` & `strlen` |
| `void *` | 8 bytes (64-bit) | `%p` | Memory address |
| `char[]` | variable | `%s` | Null-terminated (`'\0'`) string |

## 3. Memory Layout of a C Program
1. **Text / Code Segment:** Compiled machine instructions (read-only).
2. **Data / BSS Segment:** Global aur `static` variables.
3. **Heap:** Dynamic memory (`malloc`, `calloc`, `realloc`, `free`) — manually managed.
4. **Stack:** Local variables, function parameters, return addresses — automatic lifetime.

## 4. Pointers Quick Reference
- `int *p = &x;` -> `p` stores address of `x`.
- `*p` -> value at address `p` (dereference).
- `arr[i] == *(arr + i)`
- `const int *p` -> data read-only, pointer movable.
- `int * const p` -> pointer fixed, data modifiable.
- `int (*fp)(int, int)` -> function pointer.

## 5. Essential `<string.h>` & `<stdlib.h>` Functions
- `strlen(s)`, `strcmp(a, b)`, `strncmp(a, b, n)`, `strchr(s, c)`, `strstr(s, sub)`
- `snprintf(buf, sizeof(buf), fmt, ...)` -> Always prefer over `sprintf`.
- `fgets(buf, sizeof(buf), stdin)` -> Always prefer over `gets` or unbounded `scanf("%s")`.
- `memcpy`, `memmove`, `memset`
- `qsort(arr, n, sizeof(arr[0]), cmp)` & `bsearch(&key, arr, n, sizeof(arr[0]), cmp)`

## 6. Top 12 Common C Mistakes to Avoid
1. `scanf("%d", x)` instead of `scanf("%d", &x)`.
2. Using `=` instead of `==` inside `if (...)`.
3. Integer division trap: `5 / 2 == 2` (use `5.0 / 2` or `(double)a / b`).
4. Forgetting `break;` in `switch` cases.
5. Reading past array bounds (`arr[n]` when valid indices are `0..n-1`).
6. Forgetting `'\0'` space when sizing char arrays (`char s[6]` for `"Hello"`).
7. Using `gets()` (removed in C11 due to buffer overflow).
8. Not checking `fopen(...) == NULL` or `malloc(...) == NULL`.
9. Memory leak: forgetting `free(ptr)` after `malloc`/`calloc`.
10. Dangling pointer: using `ptr` after `free(ptr)` without setting `ptr = NULL`.
11. Returning address of a local stack variable from a function.
12. Uninitialized local variables / wild pointers.
