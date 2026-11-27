// Question: Safely check if adding two uint32_t numbers causes unsigned 32-bit overflow.
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

bool safe_add_u32(uint32_t a, uint32_t b, uint32_t *out) {
    if (a > UINT32_MAX - b) return false;
    *out = a + b;
    return true;
}

int main() {
    uint32_t res = 0;
    if (safe_add_u32(4000000000U, 500000000U, &res)) {
        printf("Sum: %u\n", res);
    } else {
        printf("Overflow detected!\n");
    }
    return 0;
}
