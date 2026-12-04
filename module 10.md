# Module 10

## Experiment 16. Search a singly linked list

**Aim**

Search a singly linked list.

**Algorithm**

1. Build a list from the input count and characters. Read the character to find.
2. Walk from head and report the first matching position, counting from one. Report a missing match and release the nodes.

**Program** · [C source](programs/exp16.c)

```c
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
```

**Sample input**

```text
3
A B C
B
```

**Output**

![Terminal run for experiment 16](outputs/exp16.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 17. Append a character to a singly linked list

**Aim**

Append a character to a singly linked list.

**Algorithm**

1. Read a count followed by characters. For each character, allocate a node whose next pointer is null.
2. Link the old tail to the new node, or initialize head for the first node. Update tail and display the list.

**Program** · [C source](programs/exp17.c)

```c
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
```

**Sample input**

```text
3
A B C
```

**Output**

![Terminal run for experiment 17](outputs/exp17.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 18. Traverse a doubly linked list

**Aim**

Traverse a doubly linked list.

**Algorithm**

1. Read a count followed by integers and build nodes with both next and prev links.
2. Follow next from head to print the first line, then prev from tail to print the reverse traversal.

**Program** · [C source](programs/exp18.c)

```c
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
```

**Sample input**

```text
3
10 20 30
```

**Output**

![Terminal run for experiment 18](outputs/exp18.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 19. Append to a doubly linked list

**Aim**

Append to a doubly linked list.

**Algorithm**

1. Read a count followed by integers. Allocate a node for each value and point its prev link at the old tail.
2. Link the old tail forward, update the tail, and display the list from head.

**Program** · [C source](programs/exp19.c)

```c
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
```

**Sample input**

```text
3
10 20 30
```

**Output**

![Terminal run for experiment 19](outputs/exp19.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 20. Delete a given value from a singly linked list

**Aim**

Delete a given value from a singly linked list.

**Algorithm**

1. Build the list, then read the value to remove. Walk the list while tracking the previous node.
2. Unlink and free the first match, updating head or tail as needed. Report an empty list or missing value and display the survivors.

**Program** · [C source](programs/exp20.c)

```c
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
```

**Sample input**

```text
3
10 20 30
20
```

**Output**

![Terminal run for experiment 20](outputs/exp20.png)

**Result**

The program compiled and produced the sample output shown above.
