// Question: Remove the Nth node from the end of a singly linked list in one pass.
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

Node *remove_nth_end(Node *head, int n) {
    Node dummy = {0, head};
    Node *fast = &dummy, *slow = &dummy;
    for (int i = 0; i <= n; i++) {
        if (!fast) return head;
        fast = fast->next;
    }
    while (fast) {
        fast = fast->next;
        slow = slow->next;
    }
    Node *del = slow->next;
    slow->next = del->next;
    free(del);
    return dummy.next;
}

int main() {
    Node *h = NULL;
    for (int i = 5; i >= 1; i--) h = push(h, i);
    h = remove_nth_end(h, 2);
    for (Node *c = h; c; c = c->next) printf("%d ", c->data);
    printf("\n");
    while (h) { Node *t = h; h = h->next; free(t); }
    return 0;
}
