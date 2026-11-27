#include <stdio.h>
#include <string.h>

int main() {
    int a[5];
    memset(a, 0, sizeof(a));

    int src[5] = {10, 20, 30, 40, 50};
    memcpy(a, src, sizeof(src));

    memmove(a + 1, a, 4 * sizeof(int));
    a[0] = 99;

    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
