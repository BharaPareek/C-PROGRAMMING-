/* Problem 16: Check an Armstrong number using exact integer arithmetic. */
#include <stdio.h>

int integerPower(unsigned int base, int exponent,
                 unsigned long long limit, unsigned long long *result) {
    unsigned long long value = 1;
    for (int i = 0; i < exponent; i++) {
        if (base != 0 && value > limit / base)
            return 0;
        value *= base;
    }
    *result = value;
    return 1;
}

int main(void) {
    unsigned long long number, temp, sum = 0;
    int digits = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &number) != 1)
        return 1;

    temp = number;
    do {
        digits++;
        temp /= 10ULL;
    } while (temp != 0);

    temp = number;
    do {
        unsigned int digit = (unsigned int)(temp % 10ULL);
        unsigned long long term;
        if (!integerPower(digit, digits, number, &term) || term > number - sum) {
            puts("Not an Armstrong number");
            return 0;
        }
        sum += term;
        temp /= 10ULL;
    } while (temp != 0);

    puts(sum == number ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
