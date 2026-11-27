// Question: Find the Next Greater Element (NGE) for each element in an array using a monotonic stack.
#include <stdio.h>

int main() {
    int arr[] = {4, 5, 2, 10, 8};
    int n = 5;
    int nge[5], stack[5], top = -1;

    for (int i = n - 1; i >= 0; i--) {
        while (top != -1 && stack[top] <= arr[i]) top--;
        nge[i] = (top == -1) ? -1 : stack[top];
        stack[++top] = arr[i];
    }

    for (int i = 0; i < n; i++) {
        printf("%d -> %d\n", arr[i], nge[i]);
    }
    return 0;
}
