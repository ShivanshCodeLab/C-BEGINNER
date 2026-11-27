#include <stdio.h>

int main(){
    int a, b;

    printf("Enter range: ");
    scanf("%d %d", &a, &b);

    for(int n = a; n <= b; n++){
        if(n < 2){
            continue;
        }
        int prime = 1;
        for(int i = 2; i * i <= n; i++){
            if(n % i == 0){
                prime = 0;
                break;
            }
        }
        if(prime){
            printf("%d ", n);
        }
    }
    printf("\n");
    return 0;
}
