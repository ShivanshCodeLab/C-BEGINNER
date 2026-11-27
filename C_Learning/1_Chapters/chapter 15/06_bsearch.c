#include <stdio.h>
#include <stdlib.h>

int cmp_int(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main() {
    int arr[] = {5, 12, 23, 34, 45, 56, 78};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 34;

    int *found = (int *)bsearch(&key, arr, n, sizeof(int), cmp_int);
    if (found != NULL) {
        printf("Found %d at index %ld\n", *found, (long)(found - arr));
    } else {
        printf("Not found\n");
    }
    return 0;
}
