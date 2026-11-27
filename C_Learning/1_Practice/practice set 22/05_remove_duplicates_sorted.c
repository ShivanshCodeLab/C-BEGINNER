// Question: Remove duplicate values from a sorted singly linked list.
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

void remove_duplicates(Node *head) {
    Node *curr = head;
    while (curr != NULL && curr->next != NULL) {
        if (curr->data == curr->next->data) {
            Node *dup = curr->next;
            curr->next = dup->next;
            free(dup);
        } else {
            curr = curr->next;
        }
    }
}

int main() {
    Node *head = NULL;
    int arr[] = {3, 3, 2, 1, 1};
    for (int i = 0; i < 5; i++) head = push(head, arr[i]);

    remove_duplicates(head);
    for (Node *c = head; c; c = c->next) printf("%d ", c->data);
    printf("\n");

    while (head) { Node *t = head; head = head->next; free(t); }
    return 0;
}
