// Question: Reverse a string in-place using recursion.
#include <stdio.h>
#include <string.h>

void reverse_str(char *s, int l, int r) {
    if (l >= r) return;
    char t = s[l];
    s[l] = s[r];
    s[r] = t;
    reverse_str(s, l + 1, r - 1);
}

int main() {
    char s[] = "Recursion";
    reverse_str(s, 0, strlen(s) - 1);
    printf("Reversed: %s\n", s);
    return 0;
}
