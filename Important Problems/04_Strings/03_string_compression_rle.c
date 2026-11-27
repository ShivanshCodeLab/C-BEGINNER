// Question: Implement Run-Length Encoding (RLE) string compression (e.g., aaabbc -> a3b2c1).
#include <stdio.h>
#include <string.h>

int main() {
    const char *s = "aaabbbccca";
    int n = strlen(s);
    for (int i = 0; i < n; ) {
        char c = s[i];
        int count = 0;
        while (i < n && s[i] == c) {
            count++;
            i++;
        }
        printf("%c%d", c, count);
    }
    printf("\n");
    return 0;
}
