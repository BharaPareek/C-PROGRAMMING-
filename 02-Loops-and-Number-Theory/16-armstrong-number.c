/* Problem 16: Check an Armstrong number for any supported digit count. */
#include <stdio.h>

unsigned long long integerPower(unsigned int base, int exponent,
                                unsigned long long limit) {
    unsigned long long result = 1;
    for (int i = 0; i < exponent; i++) {
        if (base != 0 && result > limit / base)
            return limit + 1ULL;
        result *= base;
    }
    return result;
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
        unsigned long long term = integerPower(digit, digits, number);
        if (term > number - sum) {
            puts("Not an Armstrong number");
            return 0;
        }
        sum += term;
        temp /= 10ULL;
    } while (temp != 0);

    puts(sum == number ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
