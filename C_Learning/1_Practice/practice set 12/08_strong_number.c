#include <stdio.h>

int main(){
    int n, temp, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;

    while(temp > 0){
        int d = temp % 10;
        int f = 1;
        for(int i = 2; i <= d; i++){
            f *= i;
        }
        sum += f;
        temp /= 10;
    }

    if(sum == n){
        printf("%d is a strong number\n", n);
    }
    else{
        printf("%d is not a strong number\n", n);
    }
    return 0;
}
