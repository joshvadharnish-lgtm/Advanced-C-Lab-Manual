#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static Node *top;

int push(int value) {
    Node *node = malloc(sizeof *node);
    if (!node) return 0;
    node->data = value;
    node->next = top;
    top = node;
    return 1;
}

int pop(int *value) {
    if (!top) return 0;
    Node *removed = top;
    *value = removed->data;
    top = removed->next;
    free(removed);
    return 1;
}

void display(void) {
    if (!top) { puts("Stack is empty."); return; }
    for (Node *p = top; p; p = p->next)
        printf("%d%c", p->data, p->next ? ' ' : '\n');
}

void clear(void) {
    while (top) {
        Node *next = top->next;
        free(top);
        top = next;
    }
}

int main(void) {
    int count;
    if (scanf("%d", &count) != 1 || count < 0) return 1;
    for (int i = 0; i < count; ++i) {
        int value;
        if (scanf("%d", &value) != 1 || !push(value)) {
            clear();
            return 1;
        }
    }
    int value;
    if (pop(&value)) printf("Popped %d\n", value);
    display();
    clear();
    return 0;
}
