/* Problem 1: Swap two numbers with and without a temporary variable. */
#include <stdio.h>

int main(void) {
    int a, b, temp;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        puts("Invalid input.");
        return 1;
    }

    temp = a;
    a = b;
    b = temp;
    printf("Using temporary variable: a = %d, b = %d\n", a, b);

    /* Recover the original input order before demonstrating the second method. */
    int originalA = b;
    int originalB = a;
    long long sum = (long long)originalA + originalB;

    /* The wider sum prevents signed int overflow during addition. */
    a = (int)(sum - originalA);
    b = (int)(sum - a);
    printf("Using arithmetic: a = %d, b = %d\n", a, b);
    return 0;
}
