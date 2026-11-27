// Question: Reverse the order of words in a sentence in-place without extra space.
#include <stdio.h>
#include <string.h>

void rev(char *s, int l, int r) {
    while (l < r) {
        char t = s[l]; s[l] = s[r]; s[r] = t;
        l++; r--;
    }
}

int main() {
    char s[] = "C programming is powerful";
    int n = strlen(s);
    rev(s, 0, n - 1);

    int start = 0;
    for (int i = 0; i <= n; i++) {
        if (s[i] == ' ' || s[i] == '\0') {
            rev(s, start, i - 1);
            start = i + 1;
        }
    }
    printf("%s\n", s);
    return 0;
}
