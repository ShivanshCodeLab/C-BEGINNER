#include <stdio.h>

int main(){
    unsigned char n = 0xA5;
    unsigned char swapped = (n << 4) | (n >> 4);

    printf("before: %X\n", n);
    printf("after : %X\n", swapped);
    return 0;
}
