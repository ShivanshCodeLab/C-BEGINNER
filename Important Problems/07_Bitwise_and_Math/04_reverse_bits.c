// Question: Reverse all 32 bits of an unsigned 32-bit integer.
#include <stdio.h>
#include <stdint.h>

uint32_t reverse_bits(uint32_t n) {
    uint32_t res = 0;
    for (int i = 0; i < 32; i++) {
        res = (res << 1) | (n & 1);
        n >>= 1;
    }
    return res;
}

int main() {
    uint32_t x = 1;
    printf("Reversed 1: %u\n", reverse_bits(x));
    return 0;
}
