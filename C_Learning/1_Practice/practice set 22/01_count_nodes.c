// Question: Count the total number of nodes in a singly linked list.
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

int count_nodes(Node *head) {
    int count = 0;
    while (head != NULL) {
        count++;
        head = head->next;
    }
    return count;
}

int main() {
    Node *head = NULL;
    head = push(head, 40);
    head = push(head, 30);
    head = push(head, 20);
    head = push(head, 10);

    printf("Total nodes: %d\n", count_nodes(head));
    while (head) { Node *t = head; head = head->next; free(t); }
    return 0;
}
