#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int compare(const void *left, const void *right) {
    char *const *a = left;
    char *const *b = right;
    return strcmp(*a, *b);
}

void swap(char **a, char **b) {
    char *temp = *a;
    *a = *b;
    *b = temp;
}

int next_permutation(char **words, int n) {
    int pivot = n - 2;
    while (pivot >= 0 && strcmp(words[pivot], words[pivot + 1]) >= 0) --pivot;
    if (pivot < 0) return 0;
    int successor = n - 1;
    while (strcmp(words[successor], words[pivot]) <= 0) --successor;
    swap(&words[pivot], &words[successor]);
    for (int i = pivot + 1, j = n - 1; i < j; ++i, --j)
        swap(&words[i], &words[j]);
    return 1;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    char **words = calloc((size_t)n, sizeof *words);
    if (!words) return 1;
    int used = 0;
    while (used < n) {
        words[used] = malloc(64);
        if (!words[used] || scanf("%63s", words[used]) != 1) break;
        ++used;
    }
    if (used == n) {
        qsort(words, (size_t)n, sizeof *words, compare);
        do {
            for (int i = 0; i < n; ++i)
                printf("%s%c", words[i], i + 1 == n ? '\n' : ' ');
        } while (next_permutation(words, n));
    }
    for (int i = 0; i < n; ++i) free(words[i]);
    free(words);
    return used == n ? 0 : 1;
}
