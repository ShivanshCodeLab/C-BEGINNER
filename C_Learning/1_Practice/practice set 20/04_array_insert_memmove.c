// Question: Insert an element at a given index in an array using memmove().
#include <stdio.h>
#include <string.h>

int main() {
    int arr[6] = {10, 20, 30, 40, 50};
    int n = 5;
    int pos = 2, val = 99;

    memmove(&arr[pos + 1], &arr[pos], (n - pos) * sizeof(int));
    arr[pos] = val;
    n++;

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
