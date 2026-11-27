// Question: Read an integer safely using fgets() and strtol() without scanf() infinite-loop issues.
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

int main() {
    char buf[64];
    printf("Enter an integer: ");
    if (fgets(buf, sizeof(buf), stdin) == NULL) return 1;

    char *endptr = NULL;
    errno = 0;
    long val = strtol(buf, &endptr, 10);

    if (errno != 0 || endptr == buf || (*endptr != '\n' && *endptr != '\0')) {
        printf("Invalid integer input.\n");
        return 1;
    }
    printf("You entered: %ld\n", val);
    return 0;
}
