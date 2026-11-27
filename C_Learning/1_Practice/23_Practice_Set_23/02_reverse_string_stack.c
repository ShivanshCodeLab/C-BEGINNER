// Question: Reverse a string using a character stack.
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "CProgramming";
    int n = strlen(str);
    char stack[100];
    int top = -1;

    for (int i = 0; i < n; i++) stack[++top] = str[i];
    for (int i = 0; i < n; i++) str[i] = stack[top--];

    printf("Reversed: %s\n", str);
    return 0;
}
