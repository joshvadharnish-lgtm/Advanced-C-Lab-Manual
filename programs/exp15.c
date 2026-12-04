#include <stdio.h>
#define CAPACITY 5

int queue[CAPACITY];
int front = -1, rear = -1;

int enqueue(int value) {
    if ((rear + 1) % CAPACITY == front) return 0;
    if (front == -1) front = 0;
    rear = (rear + 1) % CAPACITY;
    queue[rear] = value;
    return 1;
}

int dequeue(int *value) {
    if (front == -1) return 0;
    *value = queue[front];
    if (front == rear) front = rear = -1;
    else front = (front + 1) % CAPACITY;
    return 1;
}

void display(void) {
    if (front == -1) { puts("Queue is empty."); return; }
    int i = front;
    for (;;) {
        printf("%d%c", queue[i], i == rear ? '\n' : ' ');
        if (i == rear) break;
        i = (i + 1) % CAPACITY;
    }
}

int main(void) {
    int count;
    if (scanf("%d", &count) != 1 || count < 0) return 1;
    for (int i = 0; i < count; ++i) {
        int value;
        if (scanf("%d", &value) != 1) return 1;
        if (!enqueue(value)) puts("Queue is full.");
    }
    int removed;
    if (dequeue(&removed)) printf("Deleted %d\n", removed);
    display();
    return 0;
}
