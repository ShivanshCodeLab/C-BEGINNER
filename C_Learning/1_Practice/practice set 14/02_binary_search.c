#include <stdio.h>

int main(){
    int arr[] = {3, 8, 15, 22, 37, 41, 56, 70};
    int n = 8, key;
    int low = 0, high = n - 1, pos = -1;

    printf("Enter number to search: ");
    scanf("%d", &key);

    while(low <= high){
        int mid = (low + high) / 2;
        if(arr[mid] == key){
            pos = mid;
            break;
        }
        else if(arr[mid] < key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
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
