#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static Node *head;
static Node *tail;

int append(int value) {
    Node *node = malloc(sizeof *node);
    if (!node) return 0;
    node->data = value;
    node->next = NULL;
    if (tail) tail->next = node;
    else head = node;
    tail = node;
    return 1;
}

void delete_first(int target) {
    if (!head) { puts("List is empty."); return; }
    Node *previous = NULL;
    Node *current = head;
    while (current && current->data != target) {
        previous = current;
        current = current->next;
    }
    if (!current) { puts("Element not found."); return; }
    if (previous) previous->next = current->next;
    else head = current->next;
    if (tail == current) tail = previous;
    free(current);
    printf("Deleted %d\n", target);
}

void display(void) {
    if (!head) { puts("List is empty."); return; }
    for (Node *p = head; p; p = p->next)
        printf("%d%c", p->data, p->next ? ' ' : '\n');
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
    int target;
    if (scanf("%d", &target) != 1) { clear(); return 1; }
    delete_first(target);
    display();
    clear();
    return 0;
}
