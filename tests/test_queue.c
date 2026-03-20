#include <stdio.h>
#include "queue.h"

int main() {
    Queue q;
    initQueue(&q);

    int choice, x;

    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Exit\n");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &x);
            enqueue(&q, x);
        }
        else if (choice == 2) {
            printf("Dequeued: %d\n", dequeue(&q));
        }
        else break;
    }

    return 0;
}