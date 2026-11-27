#include <stdio.h>
#include <stdlib.h>

typedef struct DNode {
    int data;
    struct DNode *prev;
    struct DNode *next;
} DNode;

DNode *insert_front(DNode *head, int val) {
    DNode *n = (DNode *)malloc(sizeof(DNode));
    n->data = val;
    n->prev = NULL;
    n->next = head;
    if (head != NULL) head->prev = n;
    return n;
}

int main() {
    DNode *head = NULL;
    head = insert_front(head, 30);
    head = insert_front(head, 20);
    head = insert_front(head, 10);

    DNode *tail = head;
    printf("Forward: ");
    while (tail != NULL) {
        printf("%d ", tail->data);
        if (tail->next == NULL) break;
        tail = tail->next;
    }
    printf("\nBackward: ");
    while (tail != NULL) {
        printf("%d ", tail->data);
        tail = tail->prev;
    }
    printf("\n");

    while (head) {
        DNode *t = head;
        head = head->next;
        free(t);
    }
    return 0;
}
