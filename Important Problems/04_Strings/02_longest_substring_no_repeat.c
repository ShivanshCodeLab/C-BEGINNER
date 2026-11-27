// Question: Find the length of the longest substring without repeating characters using sliding window.
#include <stdio.h>
#include <string.h>

int main() {
    const char *s = "abcabcbb";
    int last[256];
    for (int i = 0; i < 256; i++) last[i] = -1;

    int start = 0, best = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (last[c] >= start) start = last[c] + 1;
        last[c] = i;
        int len = i - start + 1;
        if (len > best) best = len;
    }
    printf("Longest unique substring length: %d\n", best);
    return 0;
}
