#include <stdio.h>

int main(){
    const int limit = 50;
    int a = 10, b = 20;
    const int *p1 = &a;
    int *const p2 = &a;

    printf("%d\n", limit);

    p1 = &b;
    printf("%d\n", *p1);

    *p2 = 99;
    printf("%d\n", a);
    return 0;
}
