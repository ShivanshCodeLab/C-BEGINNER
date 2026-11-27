// Question: Design a Stack that supports push, pop, and getMin() in O(1) time.
#include <stdio.h>
#define MAX 100

typedef struct {
    int data[MAX];
    int mins[MAX];
    int top;
} MinStack;

void init(MinStack *s) { s->top = -1; }

void push(MinStack *s, int x) {
    s->top++;
    s->data[s->top] = x;
    if (s->top == 0 || x < s->mins[s->top - 1]) s->mins[s->top] = x;
    else s->mins[s->top] = s->mins[s->top - 1];
}

int pop(MinStack *s) { return s->data[s->top--]; }
int get_min(MinStack *s) { return s->mins[s->top]; }

int main() {
    MinStack s;
    init(&s);
    push(&s, 5);
    push(&s, 2);
    push(&s, 8);
    printf("Min: %d\n", get_min(&s));
    pop(&s);
    pop(&s);
    printf("Min after pops: %d\n", get_min(&s));
    return 0;
}
