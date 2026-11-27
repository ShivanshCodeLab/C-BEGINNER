// Question: Calculate a^b using fast recursive exponentiation.
#include <stdio.h>

long long power(long long a, int b) {
    if (b == 0) return 1;
    long long half = power(a, b / 2);
    if (b % 2 == 0) return half * half;
    return a * half * half;
}

int main() {
    printf("2^10 = %lld\n", power(2, 10));
    return 0;
}
