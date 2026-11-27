#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int main() {
    int8_t small = -128;
    uint8_t byte_val = 255;
    int32_t id = 100000;
    uint64_t big = 18446744073709551615ULL;

    printf("int8_t: %" PRId8 " (size: %zu)\n", small, sizeof(small));
    printf("uint8_t: %" PRIu8 " (size: %zu)\n", byte_val, sizeof(byte_val));
    printf("int32_t: %" PRId32 " (size: %zu)\n", id, sizeof(id));
    printf("uint64_t: %" PRIu64 " (size: %zu)\n", big, sizeof(big));
    return 0;
}
