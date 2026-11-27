#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *insert_head(Node *head, int val) {
    Node *n = (Node *)malloc(sizeof(Node));
    if (!n) return head;
    n->data = val;
    n->next = head;
    return n;
}

Node *insert_tail(Node *head, int val) {
    Node *n = (Node *)malloc(sizeof(Node));
    if (!n) return head;
    n->data = val;
    n->next = NULL;
    if (head == NULL) return n;
    Node *curr = head;
    while (curr->next != NULL) curr = curr->next;
    curr->next = n;
    return head;
}

Node *delete_value(Node *head, int key) {
    if (head == NULL) return NULL;
    if (head->data == key) {
        Node *tmp = head->next;
        free(head);
        return tmp;
    }
    Node *curr = head;
    while (curr->next != NULL && curr->next->data != key) {
        curr = curr->next;
    }
    if (curr->next != NULL) {
        Node *target = curr->next;
        curr->next = target->next;
        free(target);
    }
    return head;
}

void print_list(Node *head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    Node *head = NULL;
    head = insert_tail(head, 10);
    head = insert_tail(head, 20);
    head = insert_head(head, 5);
    head = insert_tail(head, 30);
    print_list(head);

    head = delete_value(head, 20);
    print_list(head);

    while (head) {
        Node *t = head;
        head = head->next;
        free(t);
    }
    return 0;
}
