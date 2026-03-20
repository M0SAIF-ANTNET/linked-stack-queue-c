#ifndef STACK_H
#define STACK_H

typedef struct Node {
    int data;
    struct Node* next;
} Node;

typedef struct {
    Node* top;
    int size;
} Stack;

void initStack(Stack* s);
int isEmpty(Stack* s);
void push(Stack* s, int value);
int pop(Stack* s);

int first(Stack* s);
int lastCopy(Stack* s);

void destroyStack(Stack* s);
void copyStack(Stack* src, Stack* dest);
int stackSize(Stack* s);

#endif