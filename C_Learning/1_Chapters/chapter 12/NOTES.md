# Chapter 12: Preprocessor, Storage Classes, Function Pointers & CLI Args

## 1. Preprocessor Directives
- `#define PI 3.14` (macro constant)
- `#define SQUARE(x) ((x) * (x))` (macro with arguments — parentheses lagana zaroori hai!)
- `#ifdef`, `#ifndef`, `#endif` (conditional compilation).

## 2. Storage Classes & `const`
- `auto`: Default local variable.
- `static`: Local variable apni value function calls ke beech preserve rakhta hai; global `static` variable sirf usi file tak limited rehta hai.
- `extern`: Doosri file mein defined global variable ko access karne ke liye.

## 3. Advanced Pointers & CLI
- **`void *`:** Generic pointer jo kisi bhi type ka address rakh sakta hai (dereference karne se pehle typecast karna padta hai).
- **Function Pointer:** `int (*fp)(int, int) = add;` — callbacks ke liye use hota hai.
- **Command Line Arguments:** `int main(int argc, char *argv[])` — `argc` count hai aur `argv[0]` program ka naam.
