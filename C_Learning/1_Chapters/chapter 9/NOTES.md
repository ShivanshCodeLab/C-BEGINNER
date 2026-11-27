# Chapter 9: Structures, Unions, Typedef & Enums

## 1. Structures (`struct`)
Alag-alag data types ko ek saath group karne ke liye:
```c
typedef struct {
    int id;
    char name[50];
    float marks;
} Student;
```
- Normal variable se `.` operator use hota hai (`s.id`).
- Pointer se `->` arrow operator use hota hai (`ptr->id`).

## 2. Structure Padding
`sizeof(struct)` members ke sum se bada ho sakta hai kyunki compiler memory alignment ke liye padding bytes add karta hai.

## 3. `union` vs `struct`
- `struct` mein har member ko apni alag memory milti hai.
- `union` mein sabhi members **same memory share** karte hain (size = largest member ka size). Ek waqt pe sirf ek member valid rehta hai.

## 4. `enum`
Named integer constants banane ke liye (`enum Day { MON, TUE, WED };`), jisse code readable banta hai.
