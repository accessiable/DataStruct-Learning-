#include <stdio.h>
// This is a simple C program that prints "Queue" to the console.
#include <stdbool.h>
typedef struct Queue {
    int front, rear, capacity;
    int* array;
} Queue;

void Enqueue(Queue* queue, int item) {
    if (queue->rear == queue->capacity - 1) {
        printf("Queue is full\n");
        return;
    }
    queue->array[++queue->rear] = item;
    if (queue->front == -1) {
        queue->front = 0;
    }
}

void Dequeue(Queue* queue) {
    if (queue->front == -1 || queue->front > queue->rear) {
        printf("Queue is empty\n");
        return;
    }
    queue->front++;
    if (queue->front > queue->rear) {
        queue->front = queue->rear = -1;
    }
}

bool IsEmpty(Queue* queue) {
    return queue->front == -1;
}

int main(void) {
    printf("Queue\n");
    Queue queue;
    queue.front = -1;
    queue.rear = -1;
    queue.capacity = 5;
    int arr[5];
    queue.array = arr;
    Enqueue(&queue, 10);
    Enqueue(&queue, 20);
    Enqueue(&queue, 30);
    while (!IsEmpty(&queue)) {
        printf("%d\n", queue.array[queue.front]);
        Dequeue(&queue);
    }

    return 0;
}
