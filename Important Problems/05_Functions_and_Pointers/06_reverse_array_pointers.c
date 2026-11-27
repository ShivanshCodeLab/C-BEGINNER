// Question: Reverse an array using only pointers (without array indexing []).
#include <stdio.h>

void reverse_ptr(int *left, int *right) {
    while (left < right) {
        int tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
        right--;
    }
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    reverse_ptr(arr, arr + n - 1);
    for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
    printf("\n");
    return 0;
}
