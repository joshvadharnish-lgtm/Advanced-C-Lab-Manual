#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    char data;
    struct Node *next;
} Node;

static Node *head;
static Node *tail;

int append(char value) {
    Node *node = malloc(sizeof *node);
    if (!node) return 0;
    node->data = value;
    node->next = NULL;
    if (tail) tail->next = node;
    else head = node;
    tail = node;
    return 1;
}

void display(void) {
    if (!head) { puts("List is empty."); return; }
    for (Node *p = head; p; p = p->next)
        printf("%c%c", p->data, p->next ? ' ' : '\n');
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
        char value;
        if (scanf(" %c", &value) != 1 || !append(value)) {
            clear();
            return 1;
        }
    }
    display();
    clear();
    return 0;
}
