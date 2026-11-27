#include <stdio.h>

int main(){
    int a = 5;
    int *p = &a;
    char c = 'A';
    char *q = &c;

    printf("int pointer before: %p\n", (void*)p);
    p++;
    printf("int pointer after : %p\n", (void*)p);

    printf("char pointer before: %p\n", (void*)q);
    q++;
    printf("char pointer after : %p\n", (void*)q);
    return 0;
}
