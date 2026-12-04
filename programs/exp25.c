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
