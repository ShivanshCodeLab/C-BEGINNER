// Question: Print the union of two sorted arrays without duplicates in O(n + m) time.
#include <stdio.h>

int main() {
    int a[] = {1, 2, 2, 4, 5};
    int b[] = {2, 3, 4, 6};
    int n = 5, m = 4, i = 0, j = 0, last = -1;

    while (i < n && j < m) {
        int val;
        if (a[i] < b[j]) val = a[i++];
        else if (b[j] < a[i]) val = b[j++];
        else { val = a[i++]; j++; }
        if (val != last) { printf("%d ", val); last = val; }
    }
    while (i < n) { if (a[i] != last) { printf("%d ", a[i]); last = a[i]; } i++; }
    while (j < m) { if (b[j] != last) { printf("%d ", b[j]); last = b[j]; } j++; }
    printf("\n");
    return 0;
}
