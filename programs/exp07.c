#include <stdio.h>
int main(void) {
    size_t count[10] = {0};
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        if (ch >= '0' && ch <= '9') ++count[ch - '0'];
    }
    for (int i = 0; i < 10; ++i)
        printf("%zu%c", count[i], i == 9 ? '\n' : ' ');
    return 0;
}
