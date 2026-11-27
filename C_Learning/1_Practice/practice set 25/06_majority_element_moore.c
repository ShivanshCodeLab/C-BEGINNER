// Question: Find the majority element (appearing more than n/2 times) using Boyer-Moore Voting Algorithm.
#include <stdio.h>

int majority_element(const int *arr, int n) {
    int cand = 0, count = 0;
    for (int i = 0; i < n; i++) {
        if (count == 0) cand = arr[i];
        count += (arr[i] == cand) ? 1 : -1;
    }
    return cand;
}

int main() {
    int arr[] = {2, 2, 1, 1, 1, 2, 2};
    printf("Majority element: %d\n", majority_element(arr, 7));
    return 0;
}
