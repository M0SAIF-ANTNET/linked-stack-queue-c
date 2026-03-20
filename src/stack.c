#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

void initStack(Stack* s) {
    s->top = NULL;
    s->size = 0;
}

int isEmpty(Stack* s) {
    return s->top == NULL;
}

void push(Stack* s, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = s->top;
    s->top = newNode;
    s->size++;
}

int pop(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        return -1;
    }
    Node* temp = s->top;
    int value = temp->data;
    s->top = temp->next;
    free(temp);
    s->size--;
    return value;
}

int first(Stack* s) {
    Node* temp = s->top;
    while (temp->next != NULL)
        temp = temp->next;
    return temp->data;
}

int lastCopy(Stack* s) {
    if (isEmpty(s)) return -1;
    return s->top->data;
}

void destroyStack(Stack* s) {
    while (!isEmpty(s)) {
        pop(s);
    }
}

void copyStack(Stack* src, Stack* dest) {
    Stack temp;
    initStack(&temp);

    Node* cur = src->top;

    while (cur != NULL) {
        push(&temp, cur->data);
        cur = cur->next;
    }

    cur = temp.top;
    while (cur != NULL) {
        push(dest, cur->data);
        cur = cur->next;
    }
}

int stackSize(Stack* s) {
    return s->size;
}