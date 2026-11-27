#include <stdio.h>
#include <stdlib.h>

typedef struct QNode {
    int data;
    struct QNode *next;
} QNode;

typedef struct {
    QNode *front;
    QNode *rear;
} Queue;

void enqueue(Queue *q, int val) {
    QNode *n = (QNode *)malloc(sizeof(QNode));
    n->data = val;
    n->next = NULL;
    if (q->rear == NULL) {
        q->front = q->rear = n;
        return;
    }
    q->rear->next = n;
    q->rear = n;
}

int dequeue(Queue *q, int *out) {
    if (q->front == NULL) return 0;
    QNode *tmp = q->front;
    *out = tmp->data;
    q->front = q->front->next;
    if (q->front == NULL) q->rear = NULL;
    free(tmp);
    return 1;
}

int main() {
    Queue q = {NULL, NULL};
    enqueue(&q, 1);
    enqueue(&q, 2);
    enqueue(&q, 3);

    int val;
    while (dequeue(&q, &val)) {
        printf("%d ", val);
    }
    printf("\n");
    return 0;
}
