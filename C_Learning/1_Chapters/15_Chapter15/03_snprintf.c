#include <stdio.h>

int main() {
    char buffer[24];
    const char *name = "Aarav";
    int score = 98;

    int written = snprintf(buffer, sizeof(buffer), "Player: %s (%d)", name, score);
    printf("Buffer: %s\n", buffer);
    printf("Characters needed: %d\n", written);
    return 0;
}
