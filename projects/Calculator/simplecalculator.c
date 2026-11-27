#include <stdio.h>

int main() {
    double a, b;
    char op;

    printf("=== Simple Calculator ===\n");
    printf("Enter expression: ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (op) {
        case '+':
            printf("Result: %.2lf\n", a + b);
            break;
        case '-':
            printf("Result: %.2lf\n", a - b);
            break;
        case '*':
            printf("Result: %.2lf\n", a * b);
            break;
        case '/':
            if (b == 0) printf("Error: Division by zero!\n");
            else printf("Result: %.2lf\n", a / b);
            break;
        case '%':
            if ((long long)b == 0) printf("Error: Modulo by zero!\n");
            else printf("Result: %lld\n", (long long)a % (long long)b);
            break;
        default:
            printf("Unsupported operator: %c\n", op);
    }
    return 0;
}
