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
