#include <stdio.h>
#include <stdlib.h>

struct Subject { char name[64]; int marks; };

int main(void) {
    int count;
    puts("Enter subject count, then a one-word name and marks for each.");
    if (scanf("%d", &count) != 1 || count < 1) return 1;
    struct Subject *subjects = calloc((size_t)count, sizeof *subjects);
    if (!subjects) { perror("calloc"); return 1; }
    for (int i = 0; i < count; ++i) {
        if (scanf("%63s%d", subjects[i].name, &subjects[i].marks) != 2) {
            free(subjects);
            return 1;
        }
    }
    for (int i = 0; i < count; ++i)
        printf("%s: %d\n", subjects[i].name, subjects[i].marks);
    free(subjects);
    return 0;
}
