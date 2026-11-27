// Question: Find a contiguous subarray in a non-negative array that adds up to a target sum using sliding window.
#include <stdio.h>

int main() {
    int arr[] = {1, 4, 20, 3, 10, 5};
    int n = 6, target = 33;
    int start = 0, curr = 0;

    for (int end = 0; end < n; end++) {
        curr += arr[end];
        while (curr > target && start < end) {
            curr -= arr[start++];
        }
        if (curr == target) {
            printf("Subarray found from index %d to %d\n", start, end);
            return 0;
        }
    }
    printf("No subarray found\n");
    return 0;
}
