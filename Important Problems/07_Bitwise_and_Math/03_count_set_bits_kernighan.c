// Question: Count set bits in an integer using Brian Kernighan's algorithm (O(set bits)).
#include <stdio.h>

int count_bits(unsigned int n) {
    int c = 0;
    while (n) {
        n &= (n - 1);
        c++;
    }
    return c;
}

int main() {
    printf("Set bits in 29: %d\n", count_bits(29));
    return 0;
}
