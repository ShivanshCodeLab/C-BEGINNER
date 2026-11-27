// Question: Find the digital root of a number (repeatedly sum digits until a single digit remains) in O(1).
#include <stdio.h>

int digital_root(int n) {
    if (n == 0) return 0;
    return 1 + (n - 1) % 9;
}

int main() {
    int n = 9875;
    printf("Digital root of %d: %d\n", n, digital_root(n));
    return 0;
}
