#include <stdio.h>

int main(){
    int n, k;
    printf("Enter number and bit position: ");
    scanf("%d %d", &n, &k);

    printf("Set    : %d\n", n | (1 << k));
    printf("Clear  : %d\n", n & ~(1 << k));
    printf("Toggle : %d\n", n ^ (1 << k));
    return 0;
}
