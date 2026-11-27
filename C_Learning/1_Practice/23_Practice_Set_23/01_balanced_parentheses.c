// Question: Check whether a string of brackets (), {}, [] is balanced using a stack.
#include <stdio.h>
#include <string.h>

int is_matching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

int is_balanced(const char *s) {
    char stack[256];
    int top = -1;
    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack[++top] = c;
        } else if (c == ')' || c == '}' || c == ']') {
            if (top == -1 || !is_matching(stack[top--], c)) return 0;
        }
    }
    return top == -1;
}

int main() {
    const char *expr = "{[()]}()";
    printf("%s -> %s\n", expr, is_balanced(expr) ? "Balanced" : "Not Balanced");
    return 0;
}
