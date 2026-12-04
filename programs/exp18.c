#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

static Node *head;
static Node *tail;

int append(int value) {
    Node *node = malloc(sizeof *node);
    if (!node) return 0;
    node->data = value;
    node->next = NULL;
    node->prev = tail;
    if (tail) tail->next = node;
    else head = node;
    tail = node;
    return 1;
}

void display(void) {
    if (!head) { puts("List is empty."); return; }
    for (Node *p = head; p; p = p->next)
        printf("%d%c", p->data, p->next ? ' ' : '\n');
    for (Node *p = tail; p; p = p->prev)
        printf("%d%c", p->data, p->prev ? ' ' : '\n');
}

void clear(void) {
    while (head) {
        Node *next = head->next;
        free(head);
        head = next;
    }
    tail = NULL;
}

int main(void) {
    int count;
    if (scanf("%d", &count) != 1 || count < 0) return 1;
    for (int i = 0; i < count; ++i) {
        int value;
        if (scanf("%d", &value) != 1 || !append(value)) {
            clear();
            return 1;
        }
    }
    display();
    clear();
    return 0;
}
