/* Problem 43: Find GCD recursively using Euclid's algorithm. */
#include <stdio.h>
unsigned long long gcd(unsigned long long a, unsigned long long b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}
int main(void) {
    unsigned long long a, b;
    printf("Enter two non-negative integers: ");
    if (scanf("%llu %llu", &a, &b) != 2)
        return 1;
    printf("GCD = %llu\n", gcd(a, b));
    return 0;
}