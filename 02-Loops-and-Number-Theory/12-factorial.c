/* Problem 12: Calculate factorial using an iterative loop.
   The result is limited to unsigned long long. */
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long fact = 1;
    printf("Enter a non-negative integer (0-20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        puts("Input must be between 0 and 20.");
        return 1;
    }
    for (int i = 2; i <= n; i++)
        fact *= (unsigned long long)i;
    printf("%d! = %llu\n", n, fact);
    return 0;
}