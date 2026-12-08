/* Problem 45: Count ways to climb N stairs taking 1 or 2 steps.
   Recursive solution with memoization avoids repeated subproblems. */
#include <stdio.h>
#define MAX_N 90
unsigned long long memo[MAX_N + 1];
int ready[MAX_N + 1];
unsigned long long ways(int n) {
    if (n <= 1)
        return 1;
    if (ready[n])
        return memo[n];
    memo[n] = ways(n - 1) + ways(n - 2);
    ready[n] = 1;
    return memo[n];
}
int main(void) {
    int n;
    printf("Enter number of stairs (0-90): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_N)
        return 1;
    printf("Number of ways = %llu\n", ways(n));
    return 0;
}