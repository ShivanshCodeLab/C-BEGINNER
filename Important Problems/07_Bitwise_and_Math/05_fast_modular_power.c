// Question: Compute (base^exp) % mod in O(log exp) time using binary exponentiation.
#include <stdio.h>

long long mod_pow(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

int main() {
    printf("(2^20) %% 1000000007 = %lld\n", mod_pow(2, 20, 1000000007));
    return 0;
}
