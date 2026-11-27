// Question: Move all zeros in an array to the end while maintaining the relative order of non-zero elements.
#include <stdio.h>

int main() {
    int arr[] = {0, 1, 0, 3, 12, 0, 5};
    int n = 7, pos = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            int t = arr[pos];
            arr[pos] = arr[i];
            arr[i] = t;
            pos++;
        }
    }

    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
