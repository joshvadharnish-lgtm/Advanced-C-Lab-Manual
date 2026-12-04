# Module 7

## Experiment 1. Vaccine eligibility using an array of structures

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

## Experiment 2. Pass and return a structure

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

## Experiment 3. Create a file with fopen

**Aim**

Create a file with fopen.

**Algorithm**

1. Read a file name and open it in write mode. This creates the file or clears its previous contents.
2. Check that opening and closing succeed before reporting success.

**Program** · [C source](programs/exp03.c)

```c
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
```

**Sample input**

```text
sample.txt
```

**Output**

```text
Enter a file name (no spaces).
Opened sample.txt for writing.
File closed.
```

**Result**

The program compiled and produced the sample output shown above.

## Experiment 4. Write lines of text to a file

**Aim**

Write lines of text to a file.

**Algorithm**

1. Read the file name and line count. Open the file in write mode.
2. Copy each input line, including spaces, into the file. Close it and report the number of lines written.

**Program** · [C source](programs/exp04.c)

```c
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
```

**Sample input**

```text
notes.txt
2
First line
Second line
```

**Output**

```text
Enter a file name, the line count, then the text on separate lines.
Wrote 2 lines to notes.txt.
```

Contents of `notes.txt` after the run

```text
First line
Second line
```

**Result**

The program compiled and produced the sample output shown above.

## Experiment 5. Store and display subject marks

**Aim**

Store and display subject marks.

**Algorithm**

1. Read the subject count and allocate an array of Subject structures.
2. Read each subject name and mark, print the records in order, and release the array.

**Program** · [C source](programs/exp05.c)

```c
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
```

**Sample input**

```text
2
Maths 88
Physics 91
```

**Output**

```text
Enter subject count, then a one-word name and marks for each.
Maths: 88
Physics: 91
```

**Result**

The program compiled and produced the sample output shown above.
