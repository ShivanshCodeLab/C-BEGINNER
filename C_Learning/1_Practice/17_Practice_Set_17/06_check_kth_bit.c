#include <stdio.h>

int main(){
    int n, k;
    printf("Enter number and bit position: ");
    scanf("%d %d", &n, &k);

    if((n >> k) & 1){
        printf("Bit %d is set\n", k);
    }
    else{
        printf("Bit %d is not set\n", k);
    }
    return 0;
}
