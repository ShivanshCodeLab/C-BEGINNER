#include <stdio.h>

int add(int a, int b){
    return a + b;
}

int sub(int a, int b){
    return a - b;
}

int main(){
    int (*op)(int, int);

    op = add;
    printf("%d\n", op(10, 4));

    op = sub;
    printf("%d\n", op(10, 4));
    return 0;
}
