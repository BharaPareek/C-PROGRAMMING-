/* Problem 110: Set, clear, or toggle a bit in an unsigned int. */
#include <limits.h>
#include <stdio.h>

int main(void) {
    unsigned int value;
    int position, operation;
    const int bit_count = (int)(sizeof(unsigned int) * CHAR_BIT);

    if (scanf("%u%d%d", &value, &position, &operation) != 3 ||
        position < 0 || position >= bit_count) {
        printf("Enter a bit position from 0 to %d.\n", bit_count - 1);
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
