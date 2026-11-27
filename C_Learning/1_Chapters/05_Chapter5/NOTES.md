# Chapter 5: Functions, Scope & Recursion

## 1. Functions Kyun Use Karein?
Code ko reusable, readable aur modular banane ke liye.
- **Declaration (Prototype):** `int add(int a, int b);`
- **Definition:** Actual body of the function.
- **Call:** `int s = add(3, 4);`

## 2. Local vs Global Variables
- **Local:** Function/block ke andar declare hote hain, sirf wahin accessible hote hain.
- **Global:** Sabhi functions ke bahar declare hote hain, poori file mein accessible hote hain.

## 3. Recursion
Jab ek function khud ko call karta hai. Har recursive function mein 2 cheezein honi chahiye:
1. **Base Case:** Jahan recursion rukta hai (warna stack overflow ho jayega).
2. **Recursive Case:** Problem ko chhote sub-problem mein todna.

## 4. Common Mistakes
- Recursion mein base case bhool jana -> **Stack Overflow**.
- Function call karne se pehle prototype declare na karna.
