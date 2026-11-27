#include <stdio.h>
#include <assert.h>

int divide(int a, int b) {
    assert(b != 0);
    return a / b;
}

int main() {
    printf("20 / 4 = %d\n", divide(20, 4));
    return 0;
}
