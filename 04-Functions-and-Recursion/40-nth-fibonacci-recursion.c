/* Problem 40: Find the Nth Fibonacci term using recursion with memoization. */
#include <stdio.h>
#define MAX_N 93
unsigned long long memo[MAX_N + 1];
int ready[MAX_N + 1];
unsigned long long fibonacci(int n) {
    if (n < 2)
        return (unsigned long long)n;
    if (ready[n])
        return memo[n];
    memo[n] = fibonacci(n - 1) + fibonacci(n - 2);
    ready[n] = 1;
    return memo[n];
}
int main(void) {
    int n;
    printf("Enter N (0-93): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_N)
        return 1;
    printf("F(%d) = %llu\n", n, fibonacci(n));
    return 0;
}