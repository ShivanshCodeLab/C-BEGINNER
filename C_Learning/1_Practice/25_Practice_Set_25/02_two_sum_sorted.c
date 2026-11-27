// Question: Find two numbers in a sorted array that add up to a target using the two-pointer technique.
#include <stdio.h>

int main() {
    int arr[] = {2, 7, 11, 15, 20};
    int n = 5, target = 18;
    int l = 0, r = n - 1;

    while (l < r) {
        int sum = arr[l] + arr[r];
        if (sum == target) {
            printf("Indices: %d and %d\n", l, r);
            return 0;
        } else if (sum < target) {
            l++;
        } else {
            r--;
        }
    }
    printf("No pair found\n");
    return 0;
}
