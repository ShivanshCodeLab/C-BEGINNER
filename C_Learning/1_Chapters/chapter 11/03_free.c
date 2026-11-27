#include <stdio.h>
#include <stdlib.h>

int main(){
    int *ptr = (int*) malloc(4 * sizeof(int));
    ptr[0] = 3;
    printf("%d\n", ptr[0]);

    free(ptr);
    ptr = NULL;

    if(ptr == NULL){
        printf("memory freed and pointer reset\n");
    }
    return 0;
}
