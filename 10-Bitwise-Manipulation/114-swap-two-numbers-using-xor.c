/* Problem 114: Swap two unsigned integers using XOR. */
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
    unsigned int a, b;
    if (!readUnsignedInt(&a) || !readUnsignedInt(&b)) {
        puts("Please enter two non-negative values in the unsigned int range.");
        return 1;
    }

    a ^= b;
    b ^= a;
    a ^= b;

    printf("After XOR swap: a=%u b=%u\n", a, b);
    return 0;
}
