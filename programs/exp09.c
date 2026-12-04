#include <stdio.h>
int min(int a, int b) { return a < b ? a : b; }

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    long long side = 2LL * n - 1;
    for (long long row = 0; row < side; ++row) {
        int vertical = row < n ? (int)row : (int)(side - 1 - row);
        for (long long col = 0; col < side; ++col) {
            int horizontal = col < n ? (int)col : (int)(side - 1 - col);
            printf("%d%c", n - min(vertical, horizontal), col + 1 == side ? '\n' : ' ');
        }
    }
    return 0;
}
