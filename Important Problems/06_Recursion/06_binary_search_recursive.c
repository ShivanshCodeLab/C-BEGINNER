// Question: Perform binary search on a sorted array using recursion.
#include <stdio.h>

int bsearch_rec(const int *arr, int l, int r, int key) {
    if (l > r) return -1;
    int mid = l + (r - l) / 2;
    if (arr[mid] == key) return mid;
    if (arr[mid] > key) return bsearch_rec(arr, l, mid - 1, key);
    return bsearch_rec(arr, mid + 1, r, key);
}

int main() {
    int arr[] = {2, 6, 12, 18, 25, 33};
    printf("Index of 18: %d\n", bsearch_rec(arr, 0, 5, 18));
    return 0;
}
