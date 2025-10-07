#include <stdio.h>
#include <stdlib.h>
#define MAX 5

struct Queue {
    int arr[MAX];
    int front;
    int rear;
};

void init(struct Queue *q);
int isFull(struct Queue *q);
int isEmpty(struct Queue *q);
int enqueue(struct Queue *q, int value);
void dequeue(struct Queue *q);
void display(struct Queue *q);
int count(struct Queue *q);

int main() {
    struct Queue q;
    init(&q);
    int choice, item;

    while(1) {
        printf("\n-- QUEUE OPERATIONS --\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Count elements\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value to be inserted: ");
                scanf("%d", &item);
                enqueue(&q, item);
                break;
            case 2:
                dequeue(&q);
                break;
            case 3:
                display(&q);
                break;
            case 4:
                printf("Number of elements = %d\n", count(&q));
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}

void init(struct Queue *q) {
    q->front = -1;
    q->rear = -1;
}

int isFull(struct Queue *q) {
    return (q->rear == MAX - 1);
}

int isEmpty(struct Queue *q) {
    return (q->front == -1 || q->front > q->rear);
}

int enqueue(struct Queue *q, int value) {
    if (isFull(q)) {
        printf("OVERFLOW! Cannot insert %d\n", value);
        return 0;
    }
    if (q->front == -1)
        q->front = 0;
    q->arr[++q->rear] = value;
    printf("%d inserted into queue\n", value);
    return 1;
}

void dequeue(struct Queue *q) {
    if (isEmpty(q)) {
        printf("UNDERFLOW! Nothing to delete.\n");
        return;
    }
    int value = q->arr[q->front++];
    printf("Deleted element: %d\n", value);
    if (q->front > q->rear) {

        q->front = -1;
        q->rear = -1;
    }
}

void display(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements:\n");
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d\n", q->arr[i]);
    }
}

int count(struct Queue *q) {
    if (isEmpty(q))
        return 0;
    return (q->rear - q->front + 1);
}
