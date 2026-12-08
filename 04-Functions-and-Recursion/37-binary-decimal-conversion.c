/* Problem 37: Convert between decimal and binary representations. */
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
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
    char decimalInput[128];
    char *end;
    unsigned long parsed;
    unsigned int value = 0;
    char binary[sizeof(unsigned int) * CHAR_BIT + 2];
    size_t length;

    printf("Enter a non-negative decimal integer: ");
    if (scanf("%127s", decimalInput) != 1 || decimalInput[0] == '-')
        return 1;

    errno = 0;
    parsed = strtoul(decimalInput, &end, 10);
    if (errno == ERANGE || end == decimalInput || *end != '\0' ||
        parsed > UINT_MAX) {
        puts("Invalid or out-of-range decimal integer.");
        return 1;
    }

    printf("Binary: ");
    printBinary((unsigned int)parsed);

    /* Consume the remainder of the decimal input line before using fgets. */
    int character;
    while ((character = getchar()) != '\n' && character != EOF) {
    }

    printf("Enter a binary number: ");
    if (fgets(binary, sizeof binary, stdin) == NULL)
        return 1;

    length = strcspn(binary, "\r\n");
    if (binary[length] == '\0' && length == sizeof binary - 1) {
        puts("Binary input is too long.");
        return 1;
    }
    binary[length] = '\0';

    if (length == 0 || length > sizeof(unsigned int) * CHAR_BIT) {
        puts("Binary input has an invalid length.");
        return 1;
    }

    for (size_t i = 0; i < length; i++) {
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
