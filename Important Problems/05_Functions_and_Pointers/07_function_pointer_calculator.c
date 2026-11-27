// Question: Implement a jump-table calculator using an array of function pointers.
#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }

int main() {
    int (*ops[3])(int, int) = {add, sub, mul};
    printf("Add: %d\n", ops[0](12, 4));
    printf("Sub: %d\n", ops[1](12, 4));
    printf("Mul: %d\n", ops[2](12, 4));
    return 0;
}
