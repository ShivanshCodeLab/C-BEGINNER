#include <stdio.h>

int main(){
    int arr[] = {2, 3, 2, 5, 3, 2, 7};
    int n = 7;
    int done[7] = {0};

    for(int i = 0; i < n; i++){
        if(done[i]){
            continue;
        }
        int count = 1;
        for(int j = i + 1; j < n; j++){
            if(arr[j] == arr[i]){
                count++;
                done[j] = 1;
            }
        }
        printf("%d appears %d times\n", arr[i], count);
    }
    return 0;
}
