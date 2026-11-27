// Question: Remove duplicate characters from a string in-place while preserving order.
#include <stdio.h>

int main() {
    char s[] = "programming";
    int seen[256] = {0}, w = 0;
    for (int r = 0; s[r] != '\0'; r++) {
        unsigned char c = (unsigned char)s[r];
        if (!seen[c]) {
            seen[c] = 1;
            s[w++] = s[r];
        }
    }
    s[w] = '\0';
    printf("Result: %s\n", s);
    return 0;
}
