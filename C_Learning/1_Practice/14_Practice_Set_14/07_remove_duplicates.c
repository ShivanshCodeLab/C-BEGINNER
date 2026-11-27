#include <stdio.h>

int main(){
    int arr[] = {1, 2, 2, 3, 4, 4, 4, 5};
    int n = 8;
    int out[8], k = 0;

    for(int i = 0; i < n; i++){
        int dup = 0;
        for(int j = 0; j < k; j++){
            if(out[j] == arr[i]){
                dup = 1;
                break;
            }
        }
        if(!dup){
            out[k++] = arr[i];
        }
    }

    for(int i = 0; i < k; i++){
        printf("%d ", out[i]);
    }
    printf("\n");
    return 0;
}
