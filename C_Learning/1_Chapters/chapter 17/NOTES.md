# Chapter 17: Multi-File Projects, Header Files & Makefile

## 1. Multi-File Architecture Kyun?
Bade programs ko ek hi `.c` file mein rakhna mushkil hota hai. Isliye code ko modules mein todte hain:
- **Header File (`.h`):** Function declarations (prototypes), struct definitions, aur `#define` constants.
- **Source File (`.c`):** Function definitions (actual logic).
- **Main File (`main.c`):** Program entry point jo header ko `#include "math_utils.h"` karta hai.

## 2. Include Guards (`#ifndef`)
Agar ek header file galti se 2 baar include ho jaye toh redefinition error aata hai. Include guard isse rokta hai:
```c
#ifndef MATH_UTILS_H
#define MATH_UTILS_H

int add(int a, int b);

#endif
```

## 3. Compile Kaise Karein?
```bash
gcc 03_main.c 02_math_utils.c -o multi_app
./multi_app
```
Ya `Makefile` use karke sirf `make` run karein!
