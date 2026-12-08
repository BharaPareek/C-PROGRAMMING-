/* Problem 9: Determine sign using the sign bit of a signed integer.
   This demonstration assumes the common two's-complement representation. */
#include <limits.h>
#include <stdio.h>

int main(void) {
    int n;
    unsigned int sign_mask = 1u << (sizeof(int) * CHAR_BIT - 1);
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1)
        return 1;

    if (n == 0)
        puts("Zero");
    else if (((unsigned int)n & sign_mask) != 0)
        puts("Negative");
    else
        puts("Positive");
    return 0;
}