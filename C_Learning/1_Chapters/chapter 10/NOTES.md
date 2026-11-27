# Chapter 10: File Handling (`FILE*`, Text & Binary I/O)

## 1. File Modes
| Mode | Meaning |
|---|---|
| `"r"` | Read (file honi chahiye) |
| `"w"` | Write (nayii file banata hai ya purani overwrite karta hai) |
| `"a"` | Append (end mein add karta hai) |
| `"rb"` / `"wb"` | Binary read / write |

## 2. Golden Rule
`fopen()` ke baad hamesha check karein:
```c
FILE *fp = fopen("data.txt", "r");
if (fp == NULL) {
    printf("File open failed\n");
    return 1;
}
```
Kaam khatam hone par `fclose(fp);` zaroor call karein.

## 3. Text vs Binary I/O
- Text: `fprintf`, `fscanf`, `fgets`, `fputs`, `fgetc`, `fputc`.
- Binary: `fwrite(&s, sizeof(s), 1, fp)` aur `fread(&s, sizeof(s), 1, fp)`.
- Random Access: `fseek`, `ftell`, `rewind`.
