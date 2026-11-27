#include <stdio.h>
#define DEBUG

int main(){
    int a = 10;

#ifdef DEBUG
    printf("debug mode: a = %d\n", a);
#endif

#ifndef VERSION
    printf("version not defined\n");
#endif

    return 0;
}
