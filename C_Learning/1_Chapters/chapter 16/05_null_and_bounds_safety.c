#include <stdio.h>
#include <stdlib.h>

int safe_get(const int *arr, int size, int index, int *out) {
    if (arr == NULL || out == NULL || index < 0 || index >= size) {
        return -1;
    }
    *out = arr[index];
    return 0;
}

int main() {
    int data[] = {10, 20, 30};
    int val = 0;

    if (safe_get(data, 3, 1, &val) == 0) {
        printf("Index 1: %d\n", val);
    }
    if (safe_get(data, 3, 5, &val) != 0) {
        printf("Index 5 is out of bounds.\n");
    }
    return 0;
}
