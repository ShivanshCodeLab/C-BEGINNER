// Question: Sort an array containing only 0s, 1s, and 2s in a single pass (Dutch National Flag algorithm).
#include <stdio.h>

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

int main() {
    int arr[] = {2, 0, 2, 1, 1, 0};
    int n = 6, low = 0, mid = 0, high = n - 1;

    while (mid <= high) {
        if (arr[mid] == 0) swap(&arr[low++], &arr[mid++]);
        else if (arr[mid] == 1) mid++;
        else swap(&arr[mid], &arr[high--]);
    }

    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
