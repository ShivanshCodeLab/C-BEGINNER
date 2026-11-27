#include <stdio.h>
#include <errno.h>

int main() {
    FILE *fp = fopen("non_existent_file.txt", "r");
    if (fp == NULL) {
        printf("errno value: %d\n", errno);
        perror("fopen failed");
        return 1;
    }
    fclose(fp);
    return 0;
}
