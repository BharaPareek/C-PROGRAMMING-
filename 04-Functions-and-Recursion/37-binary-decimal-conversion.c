/* Problem 37: Convert between decimal and binary representations. */
#include <limits.h>
#include <stdio.h>
#include <string.h>

void printBinary(unsigned int value) {
    int started = 0;
    for (int bit = (int)(sizeof value * CHAR_BIT) - 1; bit >= 0; bit--) {
        unsigned int digit = (value >> bit) & 1u;
        if (digit)
            started = 1;
        if (started)
            putchar(digit ? '1' : '0');
    }
    if (!started)
        putchar('0');
    putchar('\n');
}

int main(void) {
    unsigned int decimal;
    char binary[sizeof(unsigned int) * CHAR_BIT + 1];
    unsigned int value = 0;

    printf("Enter a non-negative decimal integer: ");
    if (scanf("%u", &decimal) != 1)
        return 1;
    printf("Binary: ");
    printBinary(decimal);

    printf("Enter a binary number: ");
    if (scanf("%s", binary) != 1)
        return 1;

    if (strlen(binary) > sizeof(unsigned int) * CHAR_BIT) {
        puts("Binary input is too long for unsigned int.");
        return 1;
    }

    for (size_t i = 0; binary[i] != '\0'; i++) {
        if (binary[i] != '0' && binary[i] != '1') {
            puts("Invalid binary input.");
            return 1;
        }
        unsigned int bit = (unsigned int)(binary[i] - '0');
        if (value > (UINT_MAX - bit) / 2u) {
            puts("Binary value exceeds the unsigned int range.");
            return 1;
        }
        value = value * 2u + bit;
    }

    printf("Decimal: %u\n", value);
    return 0;
}
