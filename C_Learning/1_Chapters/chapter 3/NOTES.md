# Chapter 3: Conditional Statements (if-else, switch, ternary)

## 1. `if`, `else if`, `else`
- C mein `0` ko **false** aur koi bhi **non-zero** value (positive ya negative) ko **true** mana jata hai.
```c
if (marks >= 90) {
    printf("A");
} else if (marks >= 75) {
    printf("B");
} else {
    printf("C");
}
```

## 2. Logical Operators
- `&&` (AND): Dono conditions true honi chahiye.
- `||` (OR): Kam se kam ek condition true honi chahiye.
- `!` (NOT): True ko false aur false ko true karta hai.
- **Short-circuiting:** `a && b` mein agar `a` false hai toh `b` evaluate nahi hota.

## 3. Ternary Operator
```c
int max = (a > b) ? a : b;
```

## 4. `switch` Statement
- Sirf `int` aur `char` (integral types) par kaam karta hai, `float` ya strings par nahi.
- Har `case` ke baad `break;` lagana zaroori hai, warna **fall-through** ho jayega.

## 5. Common Mistakes
- `if (a > 5);` — `if` ke baad semicolon lagane se body hamesha execute hoti hai.
- `switch` mein `break;` bhool jana.
