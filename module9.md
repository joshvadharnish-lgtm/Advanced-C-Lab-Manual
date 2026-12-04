# Module 9

## Experiment 11. Display an array stack

**Aim**

Display an array stack.

**Algorithm**

1. Read a count followed by integers and push them onto a five-element stack.
2. Display entries from top to bottom. Report an empty stack or a push beyond capacity.

**Program** · [C source](programs/exp11.c)

```c
#include <stdio.h>
#define CAPACITY 5

int stack[CAPACITY];
int top = -1;

int push(int value) {
    if (top == CAPACITY - 1) return 0;
    stack[++top] = value;
    return 1;
}

void display(void) {
    if (top == -1) { puts("Stack is empty."); return; }
    for (int i = top; i >= 0; --i)
        printf("%d%c", stack[i], i == 0 ? '\n' : ' ');
}

int main(void) {
    int count;
    if (scanf("%d", &count) != 1 || count < 0) return 1;
    for (int i = 0; i < count; ++i) {
        int value;
        if (scanf("%d", &value) != 1) return 1;
        if (!push(value)) puts("Stack is full.");
    }
    display();
    return 0;
}
```

**Sample input**

```text
3
10 20 30
```

**Output**

![Terminal run for experiment 11](outputs/exp11.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 12. Push floating-point values onto an array stack

**Aim**

Push floating-point values onto an array stack.

**Algorithm**

1. Start with top equal to −1. For each input value, check for space before increasing top and storing the value.
2. Display the resulting stack from the most recent push to the oldest.

**Program** · [C source](programs/exp12.c)

```c
#include <stdio.h>
#define CAPACITY 5

float stack[CAPACITY];
int top = -1;

int push(float value) {
    if (top == CAPACITY - 1) return 0;
    stack[++top] = value;
    return 1;
}

void display(void) {
    if (top == -1) { puts("Stack is empty."); return; }
    for (int i = top; i >= 0; --i)
        printf("%.2f%c", stack[i], i == 0 ? '\n' : ' ');
}

int main(void) {
    int count;
    if (scanf("%d", &count) != 1 || count < 0) return 1;
    for (int i = 0; i < count; ++i) {
        float value;
        if (scanf("%f", &value) != 1) return 1;
        if (!push(value)) puts("Stack is full.");
    }
    display();
    return 0;
}
```

**Sample input**

```text
3
1.5 2.75 4
```

**Output**

![Terminal run for experiment 12](outputs/exp12.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 13. Display an array queue

**Aim**

Display an array queue.

**Algorithm**

1. Read a count followed by integers. Insert each value at the rear of a five-element circular array.
2. Walk from front to rear and print the elements in arrival order.

**Program** · [C source](programs/exp13.c)

```c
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
    display();
    return 0;
}
```

**Sample input**

```text
3
10 20 30
```

**Output**

![Terminal run for experiment 13](outputs/exp13.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 14. Insert floating-point values into an array queue

**Aim**

Insert floating-point values into an array queue.

**Algorithm**

1. Read a count followed by floating-point values. For each value, check capacity and advance rear circularly.
2. Set front on the first insertion and display the final queue in arrival order.

**Program** · [C source](programs/exp14.c)

```c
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
```

**Sample input**

```text
3
1.5 2.75 4
```

**Output**

![Terminal run for experiment 14](outputs/exp14.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 15. Delete the front element of an array queue

**Aim**

Delete the front element of an array queue.

**Algorithm**

1. Read the count and enqueue the given integers. If the queue is nonempty, save the front value.
2. Advance front, or reset both indices after deleting the last element. Print the deleted value and display the remaining queue.

**Program** · [C source](programs/exp15.c)

```c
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
```

**Sample input**

```text
3
10 20 30
```

**Output**

![Terminal run for experiment 15](outputs/exp15.png)

**Result**

The program compiled and produced the sample output shown above.
