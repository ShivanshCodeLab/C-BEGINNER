// Question: Compute the height and sum of all node values in a binary tree.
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

int height(Node *r) {
    if (!r) return 0;
    int lh = height(r->left);
    int rh = height(r->right);
    return 1 + (lh > rh ? lh : rh);
}

int sum_tree(Node *r) {
    if (!r) return 0;
    return r->data + sum_tree(r->left) + sum_tree(r->right);
}

int main() {
    Node *r = new_node(10);
    r->left = new_node(5);
    r->right = new_node(20);
    r->left->left = new_node(3);

    printf("Height: %d, Sum: %d\n", height(r), sum_tree(r));
    free(r->left->left); free(r->left); free(r->right); free(r);
    return 0;
}
