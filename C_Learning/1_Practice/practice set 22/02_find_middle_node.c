// Question: Find the middle node of a singly linked list in one pass using slow and fast pointers.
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

int find_middle(Node *head) {
    Node *slow = head, *fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow ? slow->data : -1;
}

int main() {
    Node *head = NULL;
    for (int i = 5; i >= 1; i--) head = push(head, i * 10);
    printf("Middle element: %d\n", find_middle(head));
    while (head) { Node *t = head; head = head->next; free(t); }
    return 0;
}
