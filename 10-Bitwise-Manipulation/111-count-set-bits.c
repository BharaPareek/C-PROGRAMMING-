/* Problem 111: Count set bits using Brian Kernighan's algorithm. */
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char input[128], *end;
    if (scanf("%127s", input) != 1 || input[0] == '-')
        return 1;

    errno = 0;
    unsigned long parsed = strtoul(input, &end, 10);
    if (errno == ERANGE || end == input || *end != '\0' || parsed > UINT_MAX) {
        puts("Please enter a non-negative value in the unsigned int range.");
        return 1;
    }

    unsigned int value = (unsigned int)parsed;
    int count = 0;
    while (value != 0) {
        value &= value - 1;
        count++;
    }

    printf("Number of set bits = %d\n", count);
    return 0;
}
