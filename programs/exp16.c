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

int search(char target) {
    int position = 1;
    for (Node *p = head; p; p = p->next, ++position)
        if (p->data == target) return position;
    return 0;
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
    char target;
    if (scanf(" %c", &target) != 1) { clear(); return 1; }
    int position = search(target);
    if (position) printf("Found at position %d\n", position);
    else puts("Element not found.");
    clear();
    return 0;
}
