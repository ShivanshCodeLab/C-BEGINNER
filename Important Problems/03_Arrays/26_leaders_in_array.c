// Question: Print all leader elements in an array (elements greater than all elements to their right).
#include <stdio.h>

int main() {
    int arr[] = {16, 17, 4, 3, 5, 2};
    int n = 6;
    int max_right = arr[n - 1];
    printf("Leaders (right to left): %d ", max_right);

    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] > max_right) {
            max_right = arr[i];
            printf("%d ", max_right);
        }
    }
    printf("\n");
    return 0;
}
