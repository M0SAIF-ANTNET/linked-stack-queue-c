#include <stdio.h>
#include "stack.h"

int main() {
    Stack s;
    initStack(&s);

    int choice, x;

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Exit\n");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &x);
            push(&s, x);
        }
        else if (choice == 2) {
            printf("Popped: %d\n", pop(&s));
        }
        else break;
    }

    return 0;
}