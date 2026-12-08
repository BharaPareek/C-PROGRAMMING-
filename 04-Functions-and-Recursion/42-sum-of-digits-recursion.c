/* Problem 42: Find the sum of digits recursively. */
#include <stdio.h>
int sumDigits(unsigned long long n) {
    if (n < 10)
        return (int)n;
    return (int)(n % 10) + sumDigits(n / 10);
}
int main(void) {
    long long n;
    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1)
        return 1;
    unsigned long long magnitude =
        (n < 0) ? (unsigned long long)(-(n + 1)) + 1 : (unsigned long long)n;
    printf("Sum of digits = %d\n", sumDigits(magnitude));
    return 0;
}