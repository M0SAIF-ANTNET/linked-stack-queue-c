#include <stdio.h>
#include <stdlib.h>

typedef struct Process {
    int id;
    int priority;
    struct Process* next;
} Process;

typedef struct {
    Process* front;
    int size;
} PQueue;

void init(PQueue* q) {
    q->front = NULL;
    q->size = 0;
}

void addProcess(PQueue* q, int id, int priority) {
    Process* newP = (Process*)malloc(sizeof(Process));
    newP->id = id;
    newP->priority = priority;
    newP->next = NULL;

    /* إدخال مرتب حسب الأولوية */
    if (q->front == NULL || priority < q->front->priority) {
        newP->next = q->front;
        q->front = newP;
    } else {
        Process* cur = q->front;

        while (cur->next != NULL &&
               cur->next->priority <= priority)
            cur = cur->next;

        newP->next = cur->next;
        cur->next = newP;
    }

    q->size++;
}

void serveProcess(PQueue* q) {
    if (q->front == NULL) {
        printf("No process\n");
        return;
    }

    Process* temp = q->front;
    printf("Serving Process ID: %d\n", temp->id);

    q->front = temp->next;
    free(temp);
    q->size--;
}

int main() {
    PQueue q;
    init(&q);

    int choice, id, priority;

    while (1) {
        printf("\n1. Add Process\n2. Serve\n3. Count\n4. Exit\n");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter ID and Priority: ");
            scanf("%d %d", &id, &priority);
            addProcess(&q, id, priority);
        }
        else if (choice == 2) {
            serveProcess(&q);
        }
        else if (choice == 3) {
            printf("Waiting: %d\n", q.size);
        }
        else break;
    }

    return 0;
}