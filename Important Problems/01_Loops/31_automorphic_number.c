// Question: Check if a number is Automorphic (its square ends with the same digits as the number, e.g., 25 -> 625).
#include <stdio.h>

int is_automorphic(int n) {
    long long sq = (long long)n * n;
    int t = n;
    while (t > 0) {
        if (t % 10 != sq % 10) return 0;
        t /= 10;
        sq /= 10;
    }
    return 1;
}

int main() {
    int nums[] = {5, 6, 25, 76, 12};
    for (int i = 0; i < 5; i++) {
        printf("%d -> %s\n", nums[i], is_automorphic(nums[i]) ? "Automorphic" : "No");
    }
    return 0;
}
