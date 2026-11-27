#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    int *ptr;

    printf("How many numbers? ");
    scanf("%d", &n);

    ptr = (int*) malloc(n * sizeof(int));
    if(ptr == NULL){
        printf("Memory not available\n");
        return 1;
    }

    for(int i = 0; i < n; i++){
        ptr[i] = i * 10;
    }
    for(int i = 0; i < n; i++){
        printf("%d ", ptr[i]);
    }
    printf("\n");

    free(ptr);
    return 0;
}
