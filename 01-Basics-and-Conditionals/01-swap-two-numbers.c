/* Problem 1: Swap two numbers with and without a temporary variable. */
#include <stdio.h>

int main(void) {
    int a, b, temp;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2)
        return 1;

    temp = a;
    a = b;
    b = temp;
    printf("Using temporary variable: a = %d, b = %d\n", a, b);

    /* Arithmetic method; use wider types if values may approach INT limits. */
    a = a + b;
    b = a - b;
    a = a - b;
    printf("Without temporary variable: a = %d, b = %d\n", a, b);
    return 0;
}