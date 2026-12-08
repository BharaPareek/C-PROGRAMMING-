/* Problem 18: Print all prime numbers from 1 through N. */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n < 2) {
        puts("There are no primes in this range.");
        return 0;
    }
    for (int value = 2; value <= n; value++) {
        int prime = 1;
        for (int d = 2; d <= value / d; d++)
            if (value % d == 0) {
                prime = 0;
                break;
            }
        if (prime)
            printf("%d ", value);
    }
    putchar('\n');
    return 0;
}