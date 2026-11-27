# Chapter 0: First C Program & Setup

## 1. C Kya Hai?
C ek **general-purpose, procedural programming language** hai jo Dennis Ritchie ne 1972 mein banayi thi. Operating systems (Linux, Windows kernel), embedded systems, compilers aur high-performance software C mein likhe jaate hain.

## 2. Basic Program Structure
```c
#include <stdio.h>

int main() {
    printf("Hello, World!\n");
    return 0;
}
```
- `#include <stdio.h>`: Preprocessor directive jo Standard Input/Output library (`printf`, `scanf`) ko include karta hai.
- `int main()`: Program ka **entry point**. Execution yahin se start hota hai.
- `return 0;`: Operating system ko batata hai ki program bina error ke successfully khatam hua.

## 3. Compile aur Run Kaise Karein?
```bash
gcc 01_file.c -o app
./app
```
- **Compilation steps:** Preprocessing -> Compilation -> Assembly -> Linking.

## 4. Common Mistakes
- Statement ke end mein semicolon `;` bhool jana.
- `main()` ke bahar executable code likhna.
