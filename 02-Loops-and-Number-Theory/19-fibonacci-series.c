/* Problem 19: Generate the first N Fibonacci terms iteratively.
   The first 94 terms (F0 through F93) fit in unsigned long long. */
#include <stdio.h>

int main(void) {
    int terms;
    unsigned long long previous = 0, current = 1;

    printf("Enter number of terms (1-94): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 94) {
        puts("Please enter a term count from 1 to 94.");
        return 1;
    }

    for (int i = 0; i < terms; i++) {
        printf("%llu", previous);
        if (i + 1 < terms)
            putchar(' ');

        if (i + 1 < terms) {
            if (i + 2 == terms) {
                previous = current;
            } else {
                unsigned long long next = previous + current;
                previous = current;
                current = next;
            }
        }
    }
    putchar('\n');
    return 0;
}
