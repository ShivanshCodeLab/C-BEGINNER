#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *push(Node *head, int val) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = val;
    n->next = head;
    return n;
}

Node *reverse_list(Node *head) {
    Node *prev = NULL, *curr = head, *next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

int search_list(Node *head, int key) {
    int pos = 0;
    while (head != NULL) {
        if (head->data == key) return pos;
        head = head->next;
        pos++;
    }
    return -1;
}

int main() {
    Node *head = NULL;
    head = push(head, 30);
    head = push(head, 20);
    head = push(head, 10);

    printf("Index of 20: %d\n", search_list(head, 20));
    head = reverse_list(head);

    for (Node *c = head; c != NULL; c = c->next) {
        printf("%d ", c->data);
    }
    printf("\n");

    while (head) {
        Node *t = head;
        head = head->next;
        free(t);
    }
    return 0;
}
