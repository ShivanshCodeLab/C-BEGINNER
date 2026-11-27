#include <stdio.h>

int main(){
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = 6, k;

    printf("Rotate by: ");
    scanf("%d", &k);
    k = k % n;

    for(int r = 0; r < k; r++){
        int first = arr[0];
        for(int i = 0; i < n - 1; i++){
            arr[i] = arr[i + 1];
        }
        arr[n - 1] = first;
    }

    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
