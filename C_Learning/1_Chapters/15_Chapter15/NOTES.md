# Chapter 15: Modern C & Standard Library Essentials

## 1. `<stdbool.h>` (Boolean Type)
C99 se pehle boolean ke liye `int` (`0` aur `1`) use hota tha. `<stdbool.h>` include karne par aap `bool`, `true`, aur `false` use kar sakte hain.

## 2. `<stdint.h>` (Fixed-Width Integers)
Alag-alag systems pe `int` ya `long` ka size badal sakta hai. Exact size chahiye toh `<stdint.h>` use karein:
- `int8_t`, `uint8_t` (1 byte)
- `int16_t`, `uint16_t` (2 bytes)
- `int32_t`, `uint32_t` (4 bytes)
- `int64_t`, `uint64_t` (8 bytes)

## 3. `snprintf()` (Safe String Formatting)
`sprintf()` buffer overflow kar sakta hai agar output bada ho. `snprintf(buf, sizeof(buf), ...)` maximum size limit karta hai aur hamesha null-terminated string banata hai.

## 4. `memcpy`, `memmove`, `memset` (`<string.h>`)
- `memset(arr, 0, sizeof(arr))`: Memory block ko ek byte value se fill karta hai (usually `0` ya `-1`).
- `memcpy(dest, src, bytes)`: Fast memory copy (overlapping memory par use na karein).
- `memmove(dest, src, bytes)`: Safe copy jab `src` aur `dest` overlap karte hon (jaise array shift karna).

## 5. `qsort()` & `bsearch()` (`<stdlib.h>`)
Built-in generic sorting aur binary search jo **function pointer comparator** lete hain:
```c
int cmp(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}
```
Note: Overflow se bachne ke liye `return (*(int *)a > *(int *)b) - (*(int *)a < *(int *)b);` aur bhi safe hai.

## 6. `const` with Pointers
- `const int *p`: Value change nahi ho sakti (`*p = 5` error), pointer move ho sakta hai (`p++` ok).
- `int * const p`: Pointer address change nahi ho sakta (`p++` error), value change ho sakti hai (`*p = 5` ok).
- `const int * const p`: Dono fixed hain.
