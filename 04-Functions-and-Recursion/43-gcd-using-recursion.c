/* Problem 43: Find GCD recursively using Euclid's algorithm. */
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

unsigned long long gcd(unsigned long long a, unsigned long long b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

static int readNonNegative(unsigned long long *value) {
    char input[128], *end;
    if (scanf("%127s", input) != 1 || input[0] == '-')
        return 0;
    errno = 0;
    unsigned long long parsed = strtoull(input, &end, 10);
    if (errno == ERANGE || end == input || *end != '\0')
        return 0;
    *value = parsed;
    return 1;
}

int main(void) {
    unsigned long long a, b;
    printf("Enter two non-negative integers: ");
    if (!readNonNegative(&a) || !readNonNegative(&b)) {
        puts("Invalid input: enter two non-negative integers.");
        return 1;
    }
    printf("GCD = %llu\n", gcd(a, b));
    return 0;
}
