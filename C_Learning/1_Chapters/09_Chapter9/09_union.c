#include <stdio.h>

union data{
    int i;
    float f;
    char c;
};

int main(){
    union data d;

    d.i = 65;
    printf("i = %d\n", d.i);
    printf("c = %c\n", d.c);

    d.f = 3.5;
    printf("f = %.1f\n", d.f);
    printf("size of union = %zu\n", sizeof(d));
    return 0;
}
