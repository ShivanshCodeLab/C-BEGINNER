#include <stdio.h>

int arraySum(int a[], int n){
    if(n == 0){
        return 0;
    }
    return a[n - 1] + arraySum(a, n - 1);
}

int main(){
    int a[] = {3, 6, 9, 12, 15};
    printf("Sum is %d\n", arraySum(a, 5));
    return 0;
}
