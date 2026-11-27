// Question: Find the two non-repeating elements in an array where all other elements appear twice.
#include <stdio.h>

int main() {
    int arr[] = {2, 4, 7, 9, 2, 4};
    int xor_all = 0;
    for (int i = 0; i < 6; i++) xor_all ^= arr[i];

    int rightmost_bit = xor_all & -xor_all;
    int x = 0, y = 0;
    for (int i = 0; i < 6; i++) {
        if (arr[i] & rightmost_bit) x ^= arr[i];
        else y ^= arr[i];
    }
    printf("Two unique elements: %d and %d\n", x, y);
    return 0;
}
