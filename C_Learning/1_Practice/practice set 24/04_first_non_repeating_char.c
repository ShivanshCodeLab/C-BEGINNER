// Question: Find the first non-repeating character in a string using a frequency hash array.
#include <stdio.h>

char first_unique(const char *s) {
    int freq[256] = {0};
    for (int i = 0; s[i] != '\0'; i++) freq[(unsigned char)s[i]]++;
    for (int i = 0; s[i] != '\0'; i++) {
        if (freq[(unsigned char)s[i]] == 1) return s[i];
    }
    return '\0';
}

int main() {
    const char *s = "swiss";
    char res = first_unique(s);
    if (res) printf("First unique: %c\n", res);
    else printf("None\n");
    return 0;
}
