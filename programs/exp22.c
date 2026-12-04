#include <stdio.h>
void calculate_the_max(unsigned n, unsigned k) {
    unsigned best_and = 0, best_or = 0, best_xor = 0;
    for (unsigned i = 1; i < n; ++i) {
        for (unsigned j = i + 1; j <= n; ++j) {
            unsigned a = i & j, o = i | j, x = i ^ j;
            if (a < k && a > best_and) best_and = a;
            if (o < k && o > best_or) best_or = o;
            if (x < k && x > best_xor) best_xor = x;
        }
    }
    printf("%u\n%u\n%u\n", best_and, best_or, best_xor);
}

int main(void) {
    int n, k;
    if (scanf("%d%d", &n, &k) != 2 || n < 2 || k < 1) return 1;
    calculate_the_max((unsigned)n, (unsigned)k);
    return 0;
}
