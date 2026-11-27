// Question: Detect whether a singly linked list contains a cycle using Floyd's Tortoise and Hare algorithm.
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

int has_cycle(Node *head) {
    Node *slow = head, *fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return 1;
    }
    return 0;
}

int main() {
    Node *a = new_node(1);
    Node *b = new_node(2);
    Node *c = new_node(3);
    a->next = b;
    b->next = c;
    c->next = b;

    printf("Cycle detected: %s\n", has_cycle(a) ? "Yes" : "No");
    c->next = NULL;
    free(c); free(b); free(a);
    return 0;
}
