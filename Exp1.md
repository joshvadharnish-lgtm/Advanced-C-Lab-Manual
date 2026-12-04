# Experiment 1. Vaccine eligibility using an array of structures

**Aim**

Vaccine eligibility using an array of structures.

**Algorithm**

1. Read the count, then each person's age and first name into an array of structures.
2. Print the stored details. For this exercise, print Yes when the age is greater than six and No otherwise.

**Program** · [C source](programs/exp01.c)

```c
#include <stdio.h>
struct Eligible {
    int age;
    char name[64];
};

int main(void) {
    struct Eligible people[100];
    int count;
    puts("Enter count (1-100), then age and first name for each person.");
    if (scanf("%d", &count) != 1 || count < 1 || count > 100) return 1;
    for (int i = 0; i < count; ++i) {
        if (scanf("%d %63s", &people[i].age, people[i].name) != 2 ||
            people[i].age < 0) return 1;
    }
    for (int i = 0; i < count; ++i) {
        printf("%s, age %d - Vaccine Eligibility: %s\n", people[i].name,
               people[i].age, people[i].age > 6 ? "Yes" : "No");
    }
    return 0;
}
```

**Sample input**

```text
2
6 Ravi
7 Priya
```

**Output**

```text
Enter count (1-100), then age and first name for each person.
Ravi, age 6 - Vaccine Eligibility: No
Priya, age 7 - Vaccine Eligibility: Yes
```

![Program output for experiment 1](outputs/exp01.png)

**Result**

The program compiled and produced the sample output shown above.
