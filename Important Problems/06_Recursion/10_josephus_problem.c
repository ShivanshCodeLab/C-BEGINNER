// Question: Solve the Josephus Problem (find the safe position in a circle of N people eliminating every Kth person).
#include <stdio.h>

int josephus(int n, int k) {
    if (n == 1) return 0;
    return (josephus(n - 1, k) + k) % n;
}

int main() {
    int n = 7, k = 3;
    printf("Safe position (1-indexed): %d\n", josephus(n, k) + 1);
    return 0;
}
