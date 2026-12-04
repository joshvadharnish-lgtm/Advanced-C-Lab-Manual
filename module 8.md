# Module 8

## Experiment 6. Print lowercase number words

**Aim**

Print lowercase number words.

**Algorithm**

1. Read an integer and select its word using switch.
2. The original examples map 5 to “seventy one” and 13 to “seventy nine”. Use the consecutive mapping for 6 through 12 and report values outside the range.

**Program** · [C source](programs/exp06.c)

```c
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    switch (n) {
        case 5: puts("seventy one"); break;
        case 6: puts("seventy two"); break;
        case 7: puts("seventy three"); break;
        case 8: puts("seventy four"); break;
        case 9: puts("seventy five"); break;
        case 10: puts("seventy six"); break;
        case 11: puts("seventy seven"); break;
        case 12: puts("seventy eight"); break;
        case 13: puts("seventy nine"); break;
        default: puts(n > 13 ? "Greater than 13" : "Less than 5");
    }
    return 0;
}
```

**Sample input**

```text
7
```

**Output**

![Terminal run for experiment 6](outputs/exp06.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 7. Count digit frequencies

**Aim**

Count digit frequencies.

**Algorithm**

1. Initialize one counter for each digit and scan one line of input.
2. Print the counters from 0 through 9. The template asks for ten counts, so this includes digits 4 through 9.

**Program** · [C source](programs/exp07.c)

```c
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
```

**Sample input**

```text
a10339b
```

**Output**

![Terminal run for experiment 7](outputs/exp07.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 8. Generate distinct lexicographic permutations

**Aim**

Generate distinct lexicographic permutations.

**Algorithm**

1. Read a count and the words (up to 63 characters each), then sort the words.
2. Print the current order. Find the rightmost ascending pair, swap its left word with the smallest larger word to its right, and reverse the suffix. Stop when no ascending pair remains.

**Program** · [C source](programs/exp08.c)

```c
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
```

**Sample input**

```text
3
b a a
```

**Output**

![Terminal run for experiment 8](outputs/exp08.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 9. Print a concentric number pattern

**Aim**

Print a concentric number pattern.

**Algorithm**

1. Read a positive integer n and form a square of side 2n − 1.
2. For each cell, subtract its distance from the nearest edge from n. Print one row per line.

**Program** · [C source](programs/exp09.c)

```c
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
```

**Sample input**

```text
3
```

**Output**

![Terminal run for experiment 9](outputs/exp09.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 10. Square a number using a function without arguments

**Aim**

Square a number using a function without arguments.

**Algorithm**

1. Call square with no arguments. Inside it, read an integer and multiply it by itself.
2. Return the product to main and print it.

**Program** · [C source](programs/exp10.c)

```c
#include <stdio.h>
#include <stdlib.h>

long long square(void) {
    int number;
    if (scanf("%d", &number) != 1) exit(EXIT_FAILURE);
    return (long long)number * number;
}

int main(void) {
    printf("Square = %lld\n", square());
    return 0;
}
```

**Sample input**

```text
-7
```

**Output**

![Terminal run for experiment 10](outputs/exp10.png)

**Result**

The program compiled and produced the sample output shown above.
