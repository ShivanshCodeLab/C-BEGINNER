// Question: Safely format a user profile string into a fixed-size buffer using snprintf() and detect truncation.
#include <stdio.h>

int main() {
    char buf[20];
    const char *user = "Siddharth";
    int level = 42;

    int needed = snprintf(buf, sizeof(buf), "User:%s|Lv:%d", user, level);
    printf("Output: %s\n", buf);
    if (needed >= (int)sizeof(buf)) {
        printf("Truncated! Needed %d bytes.\n", needed + 1);
    }
    return 0;
}
