# Experiment 2. Pass and return a structure

**Aim**

Pass and return a structure.

**Algorithm**

1. Read two integers into a Numbers structure and pass it by value to add.
2. Return a Result structure containing their sum and print its sum member.

**Program** · [C source](programs/exp02.c)

```c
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
```

**Sample input**

```text
14 8
```

**Output**

```text
Enter two integers.
Sum = 22
```

![Program output for experiment 2](outputs/exp02.png)

**Result**

The program compiled and produced the sample output shown above.
