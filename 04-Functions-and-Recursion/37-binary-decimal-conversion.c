/* Problem 37: Convert binary to decimal and decimal to binary. */
#include <limits.h>
#include <stdio.h>

unsigned long long decimalToBinary(unsigned int n) {
    unsigned long long result = 0, place = 1;
    do {
        result += (n % 2) * place;
        n /= 2;
        place *= 10;
    } while (n != 0);
    return result;
}
int main(void) {
    unsigned int decimal;
    unsigned long long binary;
    unsigned long long place = 1;
    unsigned int value = 0;
    int valid = 1;

    printf("Enter a non-negative decimal integer: ");
    if (scanf("%u", &decimal) != 1)
        return 1;
    printf("Binary: %llu\n", decimalToBinary(decimal));

    printf("Enter a binary number: ");
    if (scanf("%llu", &binary) != 1)
        return 1;
    if (binary == 0)
        valid = 1;
    while (binary != 0) {
        unsigned int digit = (unsigned int)(binary % 10);
        if (digit > 1 || place > UINT_MAX || (digit && value > UINT_MAX - place)) {
            valid = 0;
            break;
        }
        value += digit * (unsigned int)place;
        binary /= 10;
        place *= 2;
    }
    if (valid)
        printf("Decimal: %u\n", value);
    else
        puts("Invalid binary input or value exceeds unsigned int range.");
    return 0;
}