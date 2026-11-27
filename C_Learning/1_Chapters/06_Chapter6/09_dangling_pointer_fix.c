#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p = (int *)malloc(sizeof(int));
    if (p == NULL) return 1;
    *p = 42;
    printf("Value: %d\n", *p);
    free(p);
    p = NULL;
    if (p == NULL) {
        printf("Pointer safely reset to NULL\n");
    }
    return 0;
}
