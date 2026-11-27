// Question: Implement your own my_atoi() function handling whitespace, +/- sign, and digits.
#include <stdio.h>
#include <ctype.h>

int my_atoi(const char *s) {
    int i = 0, sign = 1, res = 0;
    while (isspace((unsigned char)s[i])) i++;
    if (s[i] == '-' || s[i] == '+') {
        if (s[i] == '-') sign = -1;
        i++;
    }
    while (isdigit((unsigned char)s[i])) {
        res = res * 10 + (s[i] - '0');
        i++;
    }
    return sign * res;
}

int main() {
    printf("Parsed: %d\n", my_atoi("   -4285"));
    return 0;
}
