#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *push(Node *top, int val) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = val;
    n->next = top;
    return n;
}

Node *pop(Node *top, int *out) {
    if (top == NULL) return NULL;
    *out = top->data;
    Node *next = top->next;
    free(top);
    return next;
}

int main() {
    Node *top = NULL;
    top = push(top, 100);
    top = push(top, 200);
    top = push(top, 300);

    int val;
    while (top != NULL) {
        top = pop(top, &val);
        printf("%d ", val);
    }
    printf("\n");
    return 0;
}
