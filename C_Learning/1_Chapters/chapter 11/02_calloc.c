#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 5;
    int *ptr = (int*) calloc(n, sizeof(int));

    for(int i = 0; i < n; i++){
        printf("%d ", ptr[i]);
    }
    printf("\n");

    free(ptr);
    return 0;
}
