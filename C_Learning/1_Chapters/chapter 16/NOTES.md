# Chapter 16: Error Handling & Debugging in C

## 1. C Mein Exceptions Nahi Hoti
C mein `try/catch` nahi hota. Functions error batane ke liye return values (`NULL`, `-1`, `EOF`) aur global variable `errno` use karte hain.

## 2. `<errno.h>`, `perror()`, aur `strerror()`
- `errno`: Last system/library call ka error code store karta hai.
- `perror("msg")`: `"msg: <human readable error>"` `stderr` pe print karta hai.
- `strerror(errno)`: Error code ka string message return karta hai.

## 3. `<assert.h>`
Development/testing ke dauran assumptions check karne ke liye:
```c
assert(ptr != NULL);
```
Agar condition false ho toh program line number ke saath abort ho jata hai. Release build mein `-DNDEBUG` flag se disable ho jata hai.

## 4. Safe Input Reading
`scanf("%d", &x)` galat input (jaise `"abc"`) par infinite loop bana sakta hai. Sabse safe tareeka:
`fgets()` se line padho aur `sscanf()` ya `strtol()` se parse karo!

## 5. Debugging Checklist
1. Hamesha `gcc -Wall -Wextra -g file.c` se compile karein.
2. Memory bugs pakadne ke liye `gcc -fsanitize=address,undefined -g file.c` use karein.
3. Har `malloc`/`fopen` ke baad `NULL` check karein.
