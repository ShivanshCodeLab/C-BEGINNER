// Question: Search for a target integer in a sorted array using stdlib's bsearch().
#include <stdio.h>
#include <stdlib.h>

int cmp_int(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main() {
    int arr[] = {4, 9, 15, 21, 35, 48, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 21;

    int *res = (int *)bsearch(&key, arr, n, sizeof(int), cmp_int);
    if (res) {
        printf("Found %d at index %ld\n", *res, (long)(res - arr));
    } else {
        printf("Not found\n");
    }
    return 0;
}
