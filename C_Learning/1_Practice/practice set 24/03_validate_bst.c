// Question: Check if a given binary tree is a valid Binary Search Tree (BST).
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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

int is_bst_util(Node *r, long min_val, long max_val) {
    if (!r) return 1;
    if (r->data <= min_val || r->data >= max_val) return 0;
    return is_bst_util(r->left, min_val, r->data) &&
           is_bst_util(r->right, r->data, max_val);
}

int main() {
    Node *r = new_node(20);
    r->left = new_node(10);
    r->right = new_node(30);

    printf("Valid BST: %s\n", is_bst_util(r, LONG_MIN, LONG_MAX) ? "Yes" : "No");
    free(r->left); free(r->right); free(r);
    return 0;
}
