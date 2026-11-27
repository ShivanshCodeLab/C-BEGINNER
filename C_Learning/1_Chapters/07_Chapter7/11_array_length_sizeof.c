#include <stdio.h>

int main(){
    int arr[] = {4, 8, 15, 16, 23, 42};
    int total = sizeof(arr);
    int one = sizeof(arr[0]);
    int n = total / one;

    printf("Total bytes = %d\n", total);
    printf("One element = %d bytes\n", one);
    printf("Number of elements = %d\n", n);
    return 0;
}
