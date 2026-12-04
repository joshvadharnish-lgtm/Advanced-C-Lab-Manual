# Module 11

## Experiment 21. Find the greatest of four integers

**Aim**

Find the greatest of four integers.

**Algorithm**

1. Read four integers and pass them to max_of_four.
2. Start with the first value as the largest. Compare the other three in turn and return the largest.

**Program** · [C source](programs/exp21.c)

```c
#include <stdio.h>
int max_of_four(int a, int b, int c, int d) {
    int largest = a;
    if (b > largest) largest = b;
    if (c > largest) largest = c;
    if (d > largest) largest = d;
    return largest;
}

int main(void) {
    int a, b, c, d;
    if (scanf("%d%d%d%d", &a, &b, &c, &d) != 4) return 1;
    printf("%d\n", max_of_four(a, b, c, d));
    return 0;
}
```

**Sample input**

```text
-5 -2 -8 -2
```

**Output**

![Terminal run for experiment 21](outputs/exp21.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 22. Find the maximum bitwise results below a limit

**Aim**

Find the maximum bitwise results below a limit.

**Algorithm**

1. Read n and k. Visit each distinct pair of integers i and j with 1 ≤ i < j ≤ n.
2. Compute AND, OR, and XOR. For each operation, retain the largest result strictly below k, using zero if none qualifies. Print the three results in that order.

**Program** · [C source](programs/exp22.c)

```c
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
```

**Sample input**

```text
5 4
```

**Output**

![Terminal run for experiment 22](outputs/exp22.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 23. Process shelf and book requests

**Aim**

Process shelf and book requests.

**Algorithm**

1. Read the shelf count and request count. Each shelf starts with a growable array of page counts.
2. Using zero-based indices, request 1 s p appends a book with p pages to shelf s. Request 2 s b prints the pages in book b. Request 3 s prints the number of books on shelf s.

**Program** · [C source](programs/exp23.c)

```c
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

typedef struct {
    int *pages;
    size_t count, capacity;
} Shelf;

int append_book(Shelf *shelf, int pages) {
    if (shelf->count == shelf->capacity) {
        if (shelf->capacity > SIZE_MAX / sizeof(int) / 2) return 0;
        size_t capacity = shelf->capacity ? shelf->capacity * 2 : 1;
        int *books = realloc(shelf->pages, capacity * sizeof *books);
        if (!books) return 0;
        shelf->pages = books;
        shelf->capacity = capacity;
    }
    shelf->pages[shelf->count++] = pages;
    return 1;
}

int run_queries(Shelf shelves[], int count, int queries) {
    for (int i = 0; i < queries; ++i) {
        int type, index, value;
        if (scanf("%d%d", &type, &index) != 2 || index < 0 || index >= count)
            return 1;
        Shelf *shelf = &shelves[index];
        switch (type) {
            case 1:
                if (scanf("%d", &value) != 1 || value < 0 ||
                    !append_book(shelf, value)) return 1;
                break;
            case 2:
                if (scanf("%d", &value) != 1 || value < 0 ||
                    (size_t)value >= shelf->count) return 1;
                printf("%d\n", shelf->pages[value]);
                break;
            case 3:
                printf("%zu\n", shelf->count);
                break;
            default:
                return 1;
        }
    }
    return 0;
}

int main(void) {
    int count, queries;
    if (scanf("%d%d", &count, &queries) != 2 || count < 1 || queries < 0)
        return 1;
    Shelf *shelves = calloc((size_t)count, sizeof *shelves);
    if (!shelves) return 1;
    int status = run_queries(shelves, count, queries);
    for (int i = 0; i < count; ++i) free(shelves[i].pages);
    free(shelves);
    return status;
}
```

**Sample input**

```text
2 5
1 0 100
1 1 80
1 0 120
2 0 1
3 1
```

**Output**

![Terminal run for experiment 23](outputs/exp23.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 24. Sum the integers in an array

**Aim**

Sum the integers in an array.

**Algorithm**

1. Read a nonnegative count and allocate space for the integers.
2. Read each entry, add it to a running sum, print the sum and release the array.

**Program** · [C source](programs/exp24.c)

```c
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    int *values = calloc((size_t)n, sizeof *values);
    if (n && !values) return 1;
    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        if (scanf("%d", &values[i]) != 1) { free(values); return 1; }
        sum += values[i];
    }
    printf("%lld\n", sum);
    free(values);
    return 0;
}
```

**Sample input**

```text
5
4 -2 0 8 1
```

**Output**

![Terminal run for experiment 24](outputs/exp24.png)

**Result**

The program compiled and produced the sample output shown above.

## Experiment 25. Count the words in a sentence

**Aim**

Count the words in a sentence.

**Algorithm**

1. Read one line, treating each consecutive sequence of letters or digits as a word.
2. Count transitions into words. Whitespace and punctuation separate words.

**Program** · [C source](programs/exp25.c)

```c
#include <stdio.h>
#include <ctype.h>

int main(void) {
    size_t words = 0;
    int in_word = 0, ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        if (isalnum(ch)) {
            if (!in_word) ++words;
            in_word = 1;
        } else {
            in_word = 0;
        }
    }
    printf("Words = %zu\n", words);
    return 0;
}
```

**Sample input**

```text
C labs,   are fun!
```

**Output**

![Terminal run for experiment 25](outputs/exp25.png)

**Result**

The program compiled and produced the sample output shown above.
