#include <stdio.h>
struct Numbers { int a, b; };
struct Result { long long sum; };

struct Result add(struct Numbers numbers) {
    struct Result result = { (long long)numbers.a + numbers.b };
    return result;
}

int main(void) {
    struct Numbers numbers;
    puts("Enter two integers.");
    if (scanf("%d%d", &numbers.a, &numbers.b) != 2) return 1;
    struct Result result = add(numbers);
    printf("Sum = %lld\n", result.sum);
    return 0;
}
