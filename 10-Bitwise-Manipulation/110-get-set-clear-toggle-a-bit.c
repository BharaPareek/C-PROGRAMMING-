#include <stdio.h>
int main(void) {
    unsigned int n;
    int pos, op;
    if (scanf("%u%d%d", &n, &pos, &op) != 3 || pos < 0 || pos > 31)
        return 1;
    unsigned int mask = 1u << pos;
    switch (op) {
    case 1:
        n |= mask;
        break;
    case 2:
        n &= ~mask;
        break;
    case 3:
        n ^= mask;
        break;
    default:
        puts("Operation: 1=set, 2=clear, 3=toggle");
        return 1;
    }
    printf("Updated value = %u\n", n);
    printf("Bit %d = %u\n", pos, (n & mask) ? 1u : 0u);
    return 0;
}