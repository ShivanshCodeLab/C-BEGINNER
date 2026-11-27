// Question: Count total nodes and leaf nodes in a binary tree.
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

Node *new_node(int v) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = v;
    n->left = n->right = NULL;
    return n;
}

int count_total(Node *r) {
    if (!r) return 0;
    return 1 + count_total(r->left) + count_total(r->right);
}

int count_leaves(Node *r) {
    if (!r) return 0;
    if (!r->left && !r->right) return 1;
    return count_leaves(r->left) + count_leaves(r->right);
}

int main() {
    Node *r = new_node(1);
    r->left = new_node(2);
    r->right = new_node(3);
    r->left->left = new_node(4);
    r->left->right = new_node(5);

    printf("Total: %d, Leaves: %d\n", count_total(r), count_leaves(r));
    free(r->left->left); free(r->left->right); free(r->left); free(r->right); free(r);
    return 0;
}
