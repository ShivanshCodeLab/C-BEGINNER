// Question: Reverse a singly linked list iteratively in O(n) time and O(1) space.
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *push(Node *h, int v) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = v; n->next = h;
    return n;
}

Node *reverse(Node *h) {
    Node *prev = NULL, *curr = h, *nxt = NULL;
    while (curr) {
        nxt = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nxt;
    }
    return prev;
}

int main() {
    Node *h = NULL;
    h = push(h, 3); h = push(h, 2); h = push(h, 1);
    h = reverse(h);
    for (Node *c = h; c; c = c->next) printf("%d ", c->data);
    printf("\n");
    while (h) { Node *t = h; h = h->next; free(t); }
    return 0;
}
