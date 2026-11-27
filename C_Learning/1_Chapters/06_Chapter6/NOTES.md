# Chapter 6: Pointers (Call by Value, Call by Reference, NULL)

## 1. Pointer Kya Hai?
Pointer ek variable hai jo kisi doosre variable ka **memory address** store karta hai.
- `&` (Address-of): Variable ka address deta hai.
- `*` (Dereference): Address pe rakhi value deta hai.
```c
int x = 10;
int *p = &x;
printf("%d", *p);
```

## 2. Pointer to Pointer (`**`)
Ek pointer jo doosre pointer ka address store kare: `int **pp = &p;`.

## 3. Call by Value vs Call by Reference
- **Call by Value:** Function ko variable ki copy milti hai; original variable change nahi hota.
- **Call by Reference:** Function ko variable ka address (`&x`) pass hota hai; original value modify ho sakti hai (e.g., `swap(&a, &b)`).

## 4. NULL Pointer & Pointer Size
- Uninitialized pointer ko **wild pointer** kehte hain — hamesha `int *p = NULL;` se initialize karein.
- Dereference karne se pehle `if (p != NULL)` check karein.
- 64-bit system par har pointer (`int*`, `char*`, `double*`) ka size **8 bytes** hota hai.
