#include <stdio.h>

int main() {
    int nums[] = {4, 1, 2, 1, 2};
    int unique = 0;
    for (int i = 0; i < 5; i++) {
        unique ^= nums[i];
    }
    printf("Single unique element: %d\n", unique);

    int x = 16;
    printf("%d is power of 2: %s\n", x, (x > 0 && (x & (x - 1)) == 0) ? "Yes" : "No");
    return 0;
}
