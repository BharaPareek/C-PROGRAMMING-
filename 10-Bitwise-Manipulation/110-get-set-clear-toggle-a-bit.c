/* Problem 110: Set, clear, or toggle a bit in an unsigned int. */
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

static int readUnsignedInt(unsigned int *value) {
    char input[128], *end;
    if (scanf("%127s", input) != 1 || input[0] == '-')
        return 0;
    errno = 0;
    unsigned long parsed = strtoul(input, &end, 10);
    if (errno == ERANGE || end == input || *end != '\0' || parsed > UINT_MAX)
        return 0;
    *value = (unsigned int)parsed;
    return 1;
}

int main(void) {
    unsigned int value;
    int position, operation;
    const int bitCount = (int)(sizeof(unsigned int) * CHAR_BIT);

    if (!readUnsignedInt(&value) || scanf("%d%d", &position, &operation) != 2 || position < 0 ||
        position >= bitCount) {
        printf("Enter a non-negative value and a bit position from 0 to %d.\n", bitCount - 1);
        return 1;
    }

    unsigned int mask = 1u << position;
    switch (operation) {
    case 1:
        value |= mask;
        break;
    case 2:
        value &= ~mask;
        break;
    case 3:
        value ^= mask;
        break;
    default:
        puts("Operation: 1=set, 2=clear, 3=toggle.");
        return 1;
    }

    printf("Updated value = %u\n", value);
    printf("Bit %d = %u\n", position, (value & mask) ? 1u : 0u);
    return 0;
}
