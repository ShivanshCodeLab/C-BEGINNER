#include <stdio.h>

void counter() {
    static int calls = 0;
    calls++;
    printf("Called %d times\n", calls);
}

int main() {
    counter();
    counter();
    counter();
    return 0;
}
