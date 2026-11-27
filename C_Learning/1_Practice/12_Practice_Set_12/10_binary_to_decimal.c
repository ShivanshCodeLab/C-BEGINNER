#include <stdio.h>

int main(){
    long long n;
    int dec = 0, base = 1;

    printf("Enter a binary number: ");
    scanf("%lld", &n);

    while(n > 0){
        int last = n % 10;
        dec += last * base;
        base *= 2;
        n /= 10;
    }

    printf("Decimal is %d\n", dec);
    return 0;
}
