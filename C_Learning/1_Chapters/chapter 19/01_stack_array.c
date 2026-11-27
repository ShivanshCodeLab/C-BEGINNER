#include <stdio.h>
#define MAX 100

typedef struct {
    int items[MAX];
    int top;
} Stack;

void init(Stack *s) { s->top = -1; }
int is_empty(Stack *s) { return s->top == -1; }
int is_full(Stack *s) { return s->top == MAX - 1; }

void push(Stack *s, int val) {
    if (!is_full(s)) s->items[++s->top] = val;
}

int pop(Stack *s) {
    if (is_empty(s)) return -1;
    return s->items[s->top--];
}

int peek(Stack *s) {
    if (is_empty(s)) return -1;
    return s->items[s->top];
}

int main() {
    Stack s;
    init(&s);
    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    printf("Top: %d\n", peek(&s));
    while (!is_empty(&s)) {
        printf("Popped: %d\n", pop(&s));
    }
    return 0;
}
