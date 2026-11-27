#include <stdio.h>

int main(){
    int a[] = {9, 8, 8};
    int b[5] = {1, 2};
    int c[4] = {0};

    for(int i = 0; i < 3; i++){
        printf("a[%d] = %d\n", i, a[i]);
    }
    for(int i = 0; i < 5; i++){
        printf("b[%d] = %d\n", i, b[i]);
    }
    for(int i = 0; i < 4; i++){
        printf("c[%d] = %d\n", i, c[i]);
    }
    return 0;
}
