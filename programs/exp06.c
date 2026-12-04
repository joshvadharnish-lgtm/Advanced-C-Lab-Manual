#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    switch (n) {
        case 5: puts("seventy one"); break;
        case 6: puts("seventy two"); break;
        case 7: puts("seventy three"); break;
        case 8: puts("seventy four"); break;
        case 9: puts("seventy five"); break;
        case 10: puts("seventy six"); break;
        case 11: puts("seventy seven"); break;
        case 12: puts("seventy eight"); break;
        case 13: puts("seventy nine"); break;
        default: puts(n > 13 ? "Greater than 13" : "Less than 5");
    }
    return 0;
}
