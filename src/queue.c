#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

void initQueue(Queue* q) {
    q->front = q->rear = NULL;
    q->size = 0;
}

int isEmptyQ(Queue* q) {
    return q->front == NULL;
}

void enqueue(Queue* q, int value) {
    QNode* newNode = (QNode*)malloc(sizeof(QNode));
    newNode->data = value;
    newNode->next = NULL;

    if (isEmptyQ(q))
        q->front = q->rear = newNode;
    else {
        q->rear->next = newNode;
        q->rear = newNode;
    }

    q->size++;
}

int dequeue(Queue* q) {
    if (isEmptyQ(q)) {
        printf("Queue empty\n");
        return -1;
    }

    QNode* temp = q->front;
    int value = temp->data;

    q->front = temp->next;
    if (q->front == NULL)
        q->rear = NULL;

    free(temp);
    q->size--;

    return value;
}

int firstQ(Queue* q) {
    return q->front->data;
}

int lastCopyQ(Queue* q) {
    return q->rear->data;
}

void destroyQueue(Queue* q) {
    while (!isEmptyQ(q)) {
        dequeue(q);
    }
}

void copyQueue(Queue* src, Queue* dest) {
    QNode* cur = src->front;
    while (cur != NULL) {
        enqueue(dest, cur->data);
        cur = cur->next;
    }
}

int queueSize(Queue* q) {
    return q->size;
}