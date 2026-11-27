#include <stdio.h>
#include <string.h>
#include <errno.h>

int main() {
    FILE *fp = fopen("missing.dat", "rb");
    if (fp == NULL) {
        fprintf(stderr, "Error opening file: %s\n", strerror(errno));
        return 1;
    }
    fclose(fp);
    return 0;
}
