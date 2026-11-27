# Chapter 13: Bitwise Operators

## 1. Operators
- `&` (AND): Dono bits 1 hon toh 1.
- `|` (OR): Koi bhi bit 1 ho toh 1.
- `^` (XOR): Bits alag hon toh 1 (`a ^ a == 0`).
- `~` (NOT): Sabhi bits flip karta hai.
- `<<` (Left Shift): `x << k` roughly `x * 2^k` ke barabar hai.
- `>>` (Right Shift): `x >> k` roughly `x / 2^k` ke barabar hai.

## 2. Classic Bit Tricks (0-indexed bit `k`)
- **Check bit:** `(n >> k) & 1`
- **Set bit:** `n | (1 << k)`
- **Clear bit:** `n & ~(1 << k)`
- **Toggle bit:** `n ^ (1 << k)`
- **Even/Odd:** `(n & 1) == 0` -> Even.
- **Power of 2:** `n > 0 && (n & (n - 1)) == 0`.
