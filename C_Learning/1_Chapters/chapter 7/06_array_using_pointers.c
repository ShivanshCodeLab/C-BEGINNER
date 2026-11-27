#include <stdio.h>

int main(){
    int marks[] = {12, 34, 53, 66};
    int *ptr = marks;

    for(int i = 0; i < 4; i++){
        printf("The marks at index %d is %d\n", i, *ptr);
        ptr++;
    }

    ptr = marks;
    printf("%d %d\n", *(ptr + 1), *(marks + 3));
    return 0;
}
