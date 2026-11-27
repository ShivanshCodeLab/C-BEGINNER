// Question: Print all prime numbers up to N using the Sieve of Eratosthenes.
#include <stdio.h>
#include <stdbool.h>

int main() {
    int n = 50;
    bool prime[51];
    for (int i = 0; i <= n; i++) prime[i] = true;
    prime[0] = prime[1] = false;

    for (int p = 2; p * p <= n; p++) {
        if (prime[p]) {
            for (int m = p * p; m <= n; m += p) prime[m] = false;
        }
    }

    for (int i = 2; i <= n; i++) {
        if (prime[i]) printf("%d ", i);
    }
    printf("\n");
    return 0;
}
