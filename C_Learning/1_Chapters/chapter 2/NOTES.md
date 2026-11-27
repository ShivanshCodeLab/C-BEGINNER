# Chapter 2: Operators, Type Conversion & Associativity

## 1. Types of Operators
- **Arithmetic:** `+`, `-`, `*`, `/`, `%` (modulo sirf integers par kaam karta hai).
- **Relational:** `==`, `!=`, `>`, `<`, `>=`, `<=` (result `1` for true, `0` for false).
- **Compound Assignment:** `+=`, `-=`, `*=`, `/=`, `%=`.

## 2. Integer Division vs Float Division
- `5 / 2` ka result `2` hota hai kyunki dono operands `int` hain.
- `5.0 / 2` ya `(float)5 / 2` ka result `2.5` hota hai.

## 3. Type Conversion & Typecasting
- **Implicit (Automatic):** Chhota type bade type mein convert hota hai (`int` -> `float` -> `double`).
- **Explicit (Typecasting):** `(float)a / b` likh kar manually type badalna.

## 4. Precedence & Associativity
- `*`, `/`, `%` ki precedence `+`, `-` se zyada hoti hai.
- Same precedence hone par left-to-right associativity lagti hai (assignment `=` right-to-left hota hai).
- Confusion se bachne ke liye hamesha parentheses `()` use karein.

## 5. Common Mistakes
- Assignment `=` aur equality `==` ko mix karna (`if (a = 5)` hamesha true hoga).
- `float` par `%` operator lagane ki koshish karna (compile error).
