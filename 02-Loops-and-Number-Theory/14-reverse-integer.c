/* Problem 14: Reverse an integer, checking for overflow. */
#include <limits.h>
#include <stdio.h>

int main(void) {
    long long number;
    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1)
        return 1;

    int is_negative = number < 0;
    unsigned long long magnitude =
        is_negative ? (unsigned long long)(-(number + 1)) + 1ULL : (unsigned long long)number;
    unsigned long long limit =
        is_negative ? (unsigned long long)LLONG_MAX + 1ULL : (unsigned long long)LLONG_MAX;
    unsigned long long reversed = 0;

    while (magnitude != 0) {
        unsigned int digit = (unsigned int)(magnitude % 10ULL);
        if (reversed > (limit - digit) / 10ULL) {
            puts("Reversed value is outside the supported range.");
            return 1;
        }
        reversed = reversed * 10ULL + digit;
        magnitude /= 10ULL;
    }

    if (is_negative && reversed == (unsigned long long)LLONG_MAX + 1ULL)
        printf("Reversed number: %lld\n", LLONG_MIN);
    else
        printf("Reversed number: %lld\n",
               is_negative ? -(long long)reversed : (long long)reversed);
    return 0;
}