// Question: Find the single non-repeating element in an array where every other element appears twice.
#include <stdio.h>

int main() {
    int arr[] = {7, 3, 5, 4, 5, 3, 4};
    int ans = 0;
    for (int i = 0; i < 7; i++) ans ^= arr[i];
    printf("Unique: %d\n", ans);
    return 0;
}
