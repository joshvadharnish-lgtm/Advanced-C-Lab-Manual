#include <stdio.h>
int main(void) {
    char name[128];
    int lines, ch;
    puts("Enter a file name, the line count, then the text on separate lines.");
    if (scanf("%127s%d", name, &lines) != 2 || lines < 0) return 1;
    while ((ch = getchar()) != '\n' && ch != EOF) { }
    FILE *file = fopen(name, "w");
    if (!file) { perror(name); return 1; }
    for (int i = 0; i < lines; ++i) {
        ch = getchar();
        if (ch == EOF) { fclose(file); return 1; }
        while (ch != '\n' && ch != EOF) {
            if (fputc(ch, file) == EOF) { fclose(file); return 1; }
            ch = getchar();
        }
        if (fputc('\n', file) == EOF) { fclose(file); return 1; }
    }
    if (fclose(file) != 0) { perror(name); return 1; }
    printf("Wrote %d lines to %s.\n", lines, name);
    return 0;
}
