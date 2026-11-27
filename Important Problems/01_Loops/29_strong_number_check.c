// Question: Check if a number is a Strong Number (sum of factorials of digits equals the number, e.g., 145).
#include <stdio.h>

int fact(int d) {
    int f = 1;
    for (int i = 2; i <= d; i++) f *= i;
    return f;
}

int main() {
    int n = 145, temp = n, sum = 0;
    while (temp > 0) {
        sum += fact(temp % 10);
        temp /= 10;
    }
    printf("%d is %s\n", n, (sum == n) ? "Strong Number" : "Not Strong");
    return 0;
}
