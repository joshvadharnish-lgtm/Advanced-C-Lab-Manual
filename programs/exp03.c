#include <stdio.h>
int main(void) {
    char name[128];
    puts("Enter a file name (no spaces).");
    if (scanf("%127s", name) != 1) return 1;
    FILE *file = fopen(name, "w");
    if (!file) { perror(name); return 1; }
    printf("Opened %s for writing.\n", name);
    if (fclose(file) != 0) { perror(name); return 1; }
    puts("File closed.");
    return 0;
}
