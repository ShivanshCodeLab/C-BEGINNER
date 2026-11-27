# Chapter 7: Arrays (1D, 2D, 3D) & Pointer Arithmetic

## 1. Arrays Basics
Array same data type ke elements ko **contiguous memory** mein store karta hai.
- Index `0` se `n - 1` tak chalta hai.
- `int n = sizeof(arr) / sizeof(arr[0]);` se array length milti hai (sirf usi scope mein jahan array declare hua ho).

## 2. Arrays & Pointers
- Array ka naam `arr` apne first element ka address (`&arr[0]`) hota hai.
- `arr[i]` aur `*(arr + i)` bilkul same hain.
- **Pointer Arithmetic:** `p + 1` address ko `1 * sizeof(type)` bytes aage badhata hai.

## 3. Passing Array to Function
Function mein array pass karne par woh pointer mein decay ho jata hai, isliye size alag parameter mein pass karna zaroori hai:
```c
void printArr(int arr[], int n)
```

## 4. 2D & 3D Arrays
- `int mat[3][4];` — 3 rows aur 4 columns (row-major order mein store hota hai).
- Function ko 2D array pass karte waqt column size dena zaroori hai: `void f(int mat[][4], int rows)`.
