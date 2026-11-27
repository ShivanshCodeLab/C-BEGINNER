#include <stdio.h>
#include <stdlib.h>

int main(){
    int *a = (int*) malloc(3 * sizeof(int));
    int *b = (int*) calloc(3, sizeof(int));

    a[0] = 1;
    a[1] = 2;
    a[2] = 3;

    for(int i = 0; i < 3; i++){
        printf("a[%d] = %d   b[%d] = %d\n", i, a[i], i, b[i]);
    }

    free(a);
    free(b);
    return 0;
}
