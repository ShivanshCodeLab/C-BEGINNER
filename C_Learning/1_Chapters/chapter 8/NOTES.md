# Chapter 8: Strings & Character Handling

## 1. Strings Kya Hain?
C mein string `char` array hota hai jo null character `'\0'` se end hota hai.
- `"Hello"` memory mein 6 bytes leta hai: `'H','e','l','l','o','\0'`.

## 2. Safe Input & Output
- `scanf("%s", str)` space ke baad input rok deta hai.
- `fgets(str, sizeof(str), stdin)` poori line safely padhta hai (buffer overflow se bachata hai). `gets()` kabhi use na karein!

## 3. `<string.h>` & `<ctype.h>` Functions
- `strlen(s)`: Length without `'\0'`.
- `strcpy(dest, src)` / `strncpy(...)`: Copy string.
- `strcat(dest, src)`: Concatenate.
- `strcmp(s1, s2)`: `0` return karta hai agar dono strings equal hon.
- `strchr`, `strstr`: Character ya substring search karne ke liye.
- `ctype.h`: `isalpha`, `isdigit`, `toupper`, `tolower`.
- `sprintf` / `sscanf` aur `atoi` / `atof`: String formatting aur number conversion ke liye.
