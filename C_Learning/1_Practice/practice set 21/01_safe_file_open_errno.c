// Question: Try opening a file for reading and print a descriptive error using perror() and strerror(errno) if it fails.
#include <stdio.h>
#include <errno.h>
#include <string.h>

int main() {
    FILE *fp = fopen("missing_config.txt", "r");
    if (fp == NULL) {
        perror("perror output");
        printf("strerror output: %s\n", strerror(errno));
        return 1;
    }
    fclose(fp);
    return 0;
}
