#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 6;
    int *ptr = (int*) malloc(n * sizeof(int));

    ptr[0] = 45;
    printf("%d\n", ptr[0]);

    free(ptr);
    return 0;
}
