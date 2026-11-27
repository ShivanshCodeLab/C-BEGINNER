#include <stdio.h>
#define CAP 5

typedef struct {
    int data[CAP];
    int front;
    int rear;
    int count;
} CircularQueue;

void init_q(CircularQueue *q) {
    q->front = 0;
    q->rear = -1;
    q->count = 0;
}

int enqueue(CircularQueue *q, int val) {
    if (q->count == CAP) return 0;
    q->rear = (q->rear + 1) % CAP;
    q->data[q->rear] = val;
    q->count++;
    return 1;
}

int dequeue(CircularQueue *q, int *out) {
    if (q->count == 0) return 0;
    *out = q->data[q->front];
    q->front = (q->front + 1) % CAP;
    q->count--;
    return 1;
}

int main() {
    CircularQueue q;
    init_q(&q);
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    int x;
    dequeue(&q, &x);
    printf("Dequeued: %d\n", x);
    enqueue(&q, 40);
    enqueue(&q, 50);

    while (dequeue(&q, &x)) {
        printf("%d ", x);
    }
    printf("\n");
    return 0;
}
