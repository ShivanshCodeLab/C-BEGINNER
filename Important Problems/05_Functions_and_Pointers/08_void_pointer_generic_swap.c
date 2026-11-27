// Question: Write a generic swap function using void* and memcpy() that works for any data type.
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void generic_swap(void *a, void *b, size_t size) {
    void *tmp = malloc(size);
    if (!tmp) return;
    memcpy(tmp, a, size);
    memcpy(a, b, size);
    memcpy(b, tmp, size);
    free(tmp);
}

int main() {
    double x = 3.14, y = 9.81;
    generic_swap(&x, &y, sizeof(double));
    printf("x = %.2f, y = %.2f\n", x, y);
    return 0;
}
