#include <stdio.h>
#include <stdbool.h>

bool is_even(int n) {
    return (n % 2 == 0);
}

int main() {
    bool logged_in = true;
    int num = 14;

    if (logged_in && is_even(num)) {
        printf("%d is even and user is logged in.\n", num);
    } else {
        printf("Condition not met.\n");
    }
    return 0;
}
