// Question: Implement a FIFO Queue using two stacks.
#include <stdio.h>

typedef struct {
    int s1[50], s2[50];
    int top1, top2;
} MyQueue;

void init(MyQueue *q) { q->top1 = -1; q->top2 = -1; }

void enqueue(MyQueue *q, int x) {
    q->s1[++q->top1] = x;
}

int dequeue(MyQueue *q) {
    if (q->top2 == -1) {
        while (q->top1 != -1) {
            q->s2[++q->top2] = q->s1[q->top1--];
        }
    }
    if (q->top2 == -1) return -1;
    return q->s2[q->top2--];
}

int main() {
    MyQueue q;
    init(&q);
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    printf("%d\n", dequeue(&q));
    printf("%d\n", dequeue(&q));
    return 0;
}
