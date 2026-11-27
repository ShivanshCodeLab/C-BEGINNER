// Question: Merge two sorted singly linked lists into one sorted linked list.
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *new_node(int v) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = v;
    n->next = NULL;
    return n;
}

Node *merge_lists(Node *l1, Node *l2) {
    Node dummy = {0, NULL};
    Node *tail = &dummy;
    while (l1 && l2) {
        if (l1->data <= l2->data) {
            tail->next = l1;
            l1 = l1->next;
        } else {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }
    tail->next = l1 ? l1 : l2;
    return dummy.next;
}

int main() {
    Node *a = new_node(1); a->next = new_node(3); a->next->next = new_node(5);
    Node *b = new_node(2); b->next = new_node(4); b->next->next = new_node(6);

    Node *m = merge_lists(a, b);
    for (Node *c = m; c; c = c->next) printf("%d ", c->data);
    printf("\n");

    while (m) { Node *t = m; m = m->next; free(t); }
    return 0;
}
