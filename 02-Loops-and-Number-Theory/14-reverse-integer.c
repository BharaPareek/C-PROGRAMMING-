/* Problem 14: Reverse an integer, checking for overflow. */
#include <limits.h>
#include <stdio.h>
int main(void) {
    long long n, reversed = 0;
    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) return 1;
    long long value = n;
    while (value != 0) {
        int digit = (int)(value % 10);
        if (reversed > (LLONG_MAX - digit) / 10 ||
            reversed < (LLONG_MIN - digit) / 10) {
            puts("Reversed value is outside the supported range.");
            return 1;
        }
        reversed = reversed * 10 + digit;
        value /= 10;
    }
    printf("Reversed number: %lld\n", reversed);
    return 0;
}