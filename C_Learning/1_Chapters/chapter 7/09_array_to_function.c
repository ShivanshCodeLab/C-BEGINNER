#include <stdio.h>

void printArray(int a[], int n){
    for(int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void doubleIt(int a[], int n){
    for(int i = 0; i < n; i++){
        a[i] = a[i] * 2;
    }
}

int main(){
    int arr[] = {1, 2, 3, 4, 5};

    printArray(arr, 5);
    doubleIt(arr, 5);
    printArray(arr, 5);
    return 0;
}
