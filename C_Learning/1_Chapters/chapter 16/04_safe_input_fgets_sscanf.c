#include <stdio.h>

int main() {
    char line[64];
    int age = 0;

    printf("Enter your age: ");
    if (fgets(line, sizeof(line), stdin) != NULL) {
        if (sscanf(line, "%d", &age) == 1 && age > 0) {
            printf("Valid age: %d\n", age);
        } else {
            printf("Invalid number entered.\n");
        }
    }
    return 0;
}
