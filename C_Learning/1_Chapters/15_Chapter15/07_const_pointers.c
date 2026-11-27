#include <stdio.h>

void print_readonly(const int *p) {
    printf("Value: %d\n", *p);
}

int main() {
    int x = 10;
    int y = 20;

    const int *p1 = &x;
    p1 = &y;
    print_readonly(p1);

    int * const p2 = &x;
    *p2 = 50;
    printf("Modified x via p2: %d\n", x);

    const int * const p3 = &y;
    printf("Fixed p3: %d\n", *p3);
    return 0;
}
