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
