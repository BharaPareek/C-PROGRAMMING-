/* Problem 38: Find the sum of the first N natural numbers recursively. */
#include <stdio.h>
unsigned long long sumNatural(unsigned int n) {
    if (n == 0)
        return 0;
    return n + sumNatural(n - 1);
}
int main(void) {
    unsigned int n;
    printf("Enter N (0-10000): ");
    if (scanf("%u", &n) != 1 || n > 10000)
        return 1;
    printf("Sum = %llu\n", sumNatural(n));
    return 0;
}