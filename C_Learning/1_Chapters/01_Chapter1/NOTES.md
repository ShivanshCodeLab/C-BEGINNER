# Chapter 1: Variables, Data Types, Input & Format Specifiers

## 1. Variables & Naming Rules
Variable memory mein ek named location hoti hai jahan data store hota hai.
- Letters (`a-z`, `A-Z`), digits (`0-9`), aur underscore `_` use kar sakte hain.
- Digit se start nahi ho sakta (e.g., `1num` invalid hai, `num1` valid hai).
- Keywords (`int`, `return`, `if`, etc.) variable name nahi ban sakte.
- C **case-sensitive** hai (`age` aur `Age` alag hain).

## 2. Primary Data Types & Typical Sizes (64-bit system)
| Data Type | Size | Format Specifier | Example |
|---|---|---|---|
| `int` | 4 bytes | `%d` | `int a = 10;` |
| `float` | 4 bytes | `%f` | `float pi = 3.14f;` |
| `double` | 8 bytes | `%lf` | `double d = 3.14159;` |
| `char` | 1 byte | `%c` | `char ch = 'A';` |

## 3. Constants & `sizeof`
- `const int MAX = 100;` se value change nahi ki ja sakti.
- `sizeof(type_or_var)` compile-time pe bytes mein size return karta hai (`%zu` format specifier use karein).

## 4. Input (`scanf`) & Escape Sequences
- `scanf("%d", &x);` — `&` (address-of operator) lagana zaroori hai taaki value variable ke address pe store ho.
- Common escape sequences: `\n` (new line), `\t` (tab), `\\` (backslash), `\"` (double quote).

## 5. Common Mistakes
- `scanf("%d", x);` likhna (`&` bhool jana) -> segmentation fault / crash.
- `char` ke liye `"A"` (string) use karna instead of `'A'` (single character).
