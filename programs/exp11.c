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
