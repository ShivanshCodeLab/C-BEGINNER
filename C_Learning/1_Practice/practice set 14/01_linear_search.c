#include <stdio.h>

int main(){
    int arr[] = {12, 45, 7, 23, 89, 34};
    int n = 6, key, pos = -1;

    printf("Enter number to search: ");
    scanf("%d", &key);

    for(int i = 0; i < n; i++){
        if(arr[i] == key){
            pos = i;
            break;
        }
    }

    if(pos == -1){
        printf("Not found\n");
    }
    else{
        printf("Found at index %d\n", pos);
    }
    return 0;
}
