#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 5;
    int *ptr = (int*) malloc(n * sizeof(int));

    for(int i = 0; i < n; i++){
        ptr[i] = i + 1;
    }

    ptr = (int*) realloc(ptr, 10 * sizeof(int));
    for(int i = 5; i < 10; i++){
        ptr[i] = i + 1;
    }

    for(int i = 0; i < 10; i++){
        printf("%d ", ptr[i]);
    }
    printf("\n");

    free(ptr);
    return 0;
}
