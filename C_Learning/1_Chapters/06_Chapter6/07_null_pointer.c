#include <stdio.h>

int main(){
    int *p = NULL;
    int a = 8;

    if(p == NULL){
        printf("p is not pointing anywhere\n");
    }

    p = &a;

    if(p != NULL){
        printf("p now points to %d\n", *p);
    }
    return 0;
}
