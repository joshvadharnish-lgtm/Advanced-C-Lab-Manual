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
