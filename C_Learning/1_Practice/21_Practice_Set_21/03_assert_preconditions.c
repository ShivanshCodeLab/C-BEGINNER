// Question: Use assert() to validate array pointer and positive length before computing average.
#include <stdio.h>
#include <assert.h>

double average(const int *arr, int n) {
    assert(arr != NULL);
    assert(n > 0);
    long sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return (double)sum / n;
}

int main() {
    int nums[] = {10, 20, 30, 40};
    printf("Average: %.2f\n", average(nums, 4));
    return 0;
}
