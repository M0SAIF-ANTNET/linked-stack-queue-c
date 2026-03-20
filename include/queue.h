#ifndef QUEUE_H
#define QUEUE_H

typedef struct QNode {
    int data;
    struct QNode* next;
} QNode;

typedef struct {
    QNode* front;
    QNode* rear;
    int size;
} Queue;

void initQueue(Queue* q);
int isEmptyQ(Queue* q);
void enqueue(Queue* q, int value);
int dequeue(Queue* q);

int firstQ(Queue* q);
int lastCopyQ(Queue* q);

void destroyQueue(Queue* q);
void copyQueue(Queue* src, Queue* dest);
int queueSize(Queue* q);

#endif