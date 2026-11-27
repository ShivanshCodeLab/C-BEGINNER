// Question: Find the sum of digits of a positive integer using recursion.
#include <stdio.h>

int sum_digits(int n) {
    if (n == 0) return 0;
    return (n % 10) + sum_digits(n / 10);
}

int main() {
    printf("Sum of digits of 9421: %d\n", sum_digits(9421));
    return 0;
}
