// Question: Find the maximum sum of a contiguous subarray using Kadane's algorithm.
#include <stdio.h>

int max_subarray(const int *arr, int n) {
    int curr = arr[0], best = arr[0];
    for (int i = 1; i < n; i++) {
        curr = (arr[i] > curr + arr[i]) ? arr[i] : curr + arr[i];
        if (curr > best) best = curr;
    }
    return best;
}

int main() {
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Max subarray sum: %d\n", max_subarray(arr, n));
    return 0;
}
