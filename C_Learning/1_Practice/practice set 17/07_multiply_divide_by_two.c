#include <stdio.h>

int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("n * 2 = %d\n", n << 1);
    printf("n * 8 = %d\n", n << 3);
    printf("n / 2 = %d\n", n >> 1);
    return 0;
}
