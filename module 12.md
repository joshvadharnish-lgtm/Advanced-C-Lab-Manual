# Module 12

## Experiment 26. Display a stack using a linked list

**Aim**

Display a stack using a linked list.

**Algorithm**

1. Read a count followed by integers and push each new node at the top.
2. Traverse from top to bottom, print each value and release the nodes.

**Program** · [C source](programs/exp26.c)

```c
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

![Terminal run for experiment 26](outputs/exp26.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 27. Pop from a linked-list stack

**Aim**

Pop from a linked-list stack.

**Algorithm**

1. Push the input integers in order. Save the value at top if the stack contains a node.
2. Advance top, free the removed node, then print the popped value and the remaining stack.

**Program** · [C source](programs/exp27.c)

```c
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
```

**Sample input**

```text
3
10 20 30
```

**Output**

![Terminal run for experiment 27](outputs/exp27.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 28. Display a queue using a linked list

**Aim**

Display a queue using a linked list.

**Algorithm**

1. Read a count followed by integers and enqueue them at the rear.
2. Use a temporary pointer to print the values from front to rear without modifying the queue.

**Program** · [C source](programs/exp28.c)

```c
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

void display(void) {
    if (!front) { puts("Queue is empty."); return; }
    for (Node *p = front; p; p = p->next)
        printf("%d%c", p->data, p->next ? ' ' : '\n');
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

![Terminal run for experiment 28](outputs/exp28.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 29. Enqueue values using a linked list

**Aim**

Enqueue values using a linked list.

**Algorithm**

1. Read a count followed by integers. For each value, allocate a node with a null next pointer.
2. Initialize front for the first node or link the old rear to the new node. Update rear and display the result.

**Program** · [C source](programs/exp29.c)

```c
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

void display(void) {
    if (!front) { puts("Queue is empty."); return; }
    for (Node *p = front; p; p = p->next)
        printf("%d%c", p->data, p->next ? ' ' : '\n');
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

![Terminal run for experiment 29](outputs/exp29.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 30. Peek at the front of a linked-list queue

**Aim**

Peek at the front of a linked-list queue.

**Algorithm**

1. Read a count followed by integers and enqueue the values in order.
2. If front exists, return its value through the output parameter while preserving the queue. Otherwise report that the queue is empty.

**Program** · [C source](programs/exp30.c)

```c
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
```

**Sample input**

```text
3
10 20 30
```

**Output**

![Terminal run for experiment 30](outputs/exp30.png)

**Result**

The program compiled and produced the sample output shown above.
