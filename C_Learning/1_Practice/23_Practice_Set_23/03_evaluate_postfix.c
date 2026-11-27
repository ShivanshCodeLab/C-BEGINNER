// Question: Evaluate a single-digit postfix arithmetic expression using a stack.
#include <stdio.h>
#include <ctype.h>

int eval_postfix(const char *expr) {
    int stack[100], top = -1;
    for (int i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];
        if (isdigit((unsigned char)c)) {
            stack[++top] = c - '0';
        } else {
            int b = stack[top--];
            int a = stack[top--];
            if (c == '+') stack[++top] = a + b;
            else if (c == '-') stack[++top] = a - b;
            else if (c == '*') stack[++top] = a * b;
            else if (c == '/') stack[++top] = a / b;
        }
    }
    return stack[top];
}

int main() {
    const char *expr = "23*54*+9-";
    printf("Result of %s = %d\n", expr, eval_postfix(expr));
    return 0;
}
