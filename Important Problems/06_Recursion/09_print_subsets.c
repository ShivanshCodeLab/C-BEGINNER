// Question: Print all subsets (power set) of a string using recursion.
#include <stdio.h>

void subsets(const char *s, int idx, char *curr, int len) {
    if (s[idx] == '\0') {
        curr[len] = '\0';
        printf("{%s}\n", curr);
        return;
    }
    subsets(s, idx + 1, curr, len);
    curr[len] = s[idx];
    subsets(s, idx + 1, curr, len + 1);
}

int main() {
    char buf[10];
    subsets("abc", 0, buf, 0);
    return 0;
}
