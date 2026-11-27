// Question: Count the number of ways to climb N stairs if you can take 1 or 2 steps at a time.
#include <stdio.h>

int ways(int n) {
    if (n <= 1) return 1;
    return ways(n - 1) + ways(n - 2);
}

int main() {
    printf("Ways for 5 stairs: %d\n", ways(5));
    return 0;
}
