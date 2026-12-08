/* Problem 41: Reverse a non-negative integer using recursion. */
#include <limits.h>
#include <stdio.h>

int reverseHelper(unsigned long long number,
                  unsigned long long reversed,
                  unsigned long long limit,
                  unsigned long long *result) {
    if (number == 0) {
        *result = reversed;
        return 1;
    }

    unsigned int digit = (unsigned int)(number % 10ULL);
    if (reversed > (limit - digit) / 10ULL)
        return 0;

    return reverseHelper(number / 10ULL,
                         reversed * 10ULL + digit,
                         limit,
                         result);
}

int main(void) {
    long long number;
    unsigned long long reversed;
    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        puts("Please enter a non-negative integer.");
        return 1;
    }

    if (!reverseHelper((unsigned long long)number, 0,
                       (unsigned long long)LLONG_MAX, &reversed)) {
        puts("Reversed value is outside the supported range.");
        return 1;
    }

    printf("Reversed number: %llu\n", reversed);
    return 0;
}
