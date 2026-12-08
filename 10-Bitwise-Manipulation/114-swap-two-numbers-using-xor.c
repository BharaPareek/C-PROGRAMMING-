#include <stdio.h>
int main(void) {
    unsigned int a, b;
    if (scanf("%u%u", &a, &b) != 2)
        return 1;
    if (&a != &b) {
        a ^= b;
        b ^= a;
        a ^= b;
    }
    printf("After XOR swap: a=%u b=%u\n", a, b);
    return 0;
}