# Chapter 14: Useful Standard Headers (`math.h`, `limits.h`, `time.h`, `stdlib.h`)

## 1. `<math.h>`
- `sqrt(x)`, `pow(a, b)`, `ceil(x)`, `floor(x)`, `fabs(x)`.
- Linux/GCC par compile karte waqt `-lm` flag lagana pad sakta hai: `gcc file.c -lm`.

## 2. `<limits.h>`
- `INT_MAX`, `INT_MIN`, `LLONG_MAX`, `CHAR_BIT` — overflow check aur min/max initialization ke liye best.

## 3. `<stdlib.h>` & `<time.h>`
- `srand(time(NULL));` ek baar `main()` mein call karein, phir `rand() % N` se random numbers generate karein.
- `exit(EXIT_SUCCESS)` / `exit(EXIT_FAILURE)` kisi bhi function se program terminate karne ke liye.
