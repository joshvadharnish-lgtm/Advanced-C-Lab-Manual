#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static Node *front;
static Node *rear;

int enqueue(int value) {
    Node *node = malloc(sizeof *node);
    if (!node) return 0;
    node->data = value;
    node->next = NULL;
    if (rear) rear->next = node;
    else front = node;
    rear = node;
    return 1;
}

int peek(int *value) {
    if (!front) return 0;
    *value = front->data;
    return 1;
}

void clear(void) {
    while (front) {
        Node *next = front->next;
        free(front);
        front = next;
    }
    rear = NULL;
}

int main(void) {
    int count;
    if (scanf("%d", &count) != 1 || count < 0) return 1;
    for (int i = 0; i < count; ++i) {
        int value;
        if (scanf("%d", &value) != 1 || !enqueue(value)) {
            clear();
            return 1;
        }
    }
    int value;
    if (peek(&value)) printf("Front = %d\n", value);
    else puts("Queue is empty.");
    clear();
    return 0;
}
