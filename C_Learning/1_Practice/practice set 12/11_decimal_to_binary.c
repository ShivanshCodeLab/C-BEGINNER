#include <stdio.h>

int main(){
    int n, i = 0;
    int bits[32];

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n == 0){
        bits[i++] = 0;
    }
    while(n > 0){
        bits[i++] = n % 2;
        n /= 2;
    }

    printf("Binary is ");
    for(int j = i - 1; j >= 0; j--){
        printf("%d", bits[j]);
    }
    printf("\n");
    return 0;
}
