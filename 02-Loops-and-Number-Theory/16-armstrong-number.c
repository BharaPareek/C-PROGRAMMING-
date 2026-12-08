/* Problem 16: Check an Armstrong number using exact integer arithmetic. */
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

int integerPower(unsigned int base,
                 int exponent,
                 unsigned long long limit,
                 unsigned long long *result) {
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
    char input[128];
    char *end;
    unsigned long long number, temp, sum = 0;
    int digits = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%127s", input) != 1 || input[0] == '-')
        return 1;

    errno = 0;
    number = strtoull(input, &end, 10);
    if (errno == ERANGE || end == input || *end != '\0') {
        puts("Invalid or out-of-range integer.");
        return 1;
    }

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
