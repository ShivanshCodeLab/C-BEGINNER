#include <stdio.h>

int main(){
    int n = 10;
    int k = 2;

    printf("original : %d\n", n);
    printf("set bit  : %d\n", n | (1 << k));
    printf("clear bit: %d\n", n & ~(1 << k));
    printf("toggle   : %d\n", n ^ (1 << k));
    printf("check bit: %d\n", (n >> k) & 1);
    return 0;
}
