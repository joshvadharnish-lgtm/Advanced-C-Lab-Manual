#include <stdio.h>
#define CAPACITY 5

float queue[CAPACITY];
int front = -1, rear = -1;

int enqueue(float value) {
    if ((rear + 1) % CAPACITY == front) return 0;
    if (front == -1) front = 0;
    rear = (rear + 1) % CAPACITY;
    queue[rear] = value;
    return 1;
}

void display(void) {
    if (front == -1) { puts("Queue is empty."); return; }
    int i = front;
    for (;;) {
        printf("%.2f%c", queue[i], i == rear ? '\n' : ' ');
        if (i == rear) break;
        i = (i + 1) % CAPACITY;
    }
}

int main(void) {
    int count;
    if (scanf("%d", &count) != 1 || count < 0) return 1;
    for (int i = 0; i < count; ++i) {
        float value;
        if (scanf("%f", &value) != 1) return 1;
        if (!enqueue(value)) puts("Queue is full.");
    }
    display();
    return 0;
}
