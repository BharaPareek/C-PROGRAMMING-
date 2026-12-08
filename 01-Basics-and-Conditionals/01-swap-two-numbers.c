/* Problem 1: Swap two numbers with and without a temporary variable. */
#include <stdio.h>

int main(void) {
    int a, b, original_a, original_b, temp;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        puts("Invalid input.");
        return 1;
    }

    original_a = a;
    original_b = b;

    temp = a;
    a = b;
    b = temp;
    printf("Using temporary variable: a = %d, b = %d\n", a, b);

    /* Reset the values so the second method uses the original inputs. */
    a = original_a;
    b = original_b;

    /*
     * The sum is calculated as long long to avoid signed int overflow.
     * The recovered values are guaranteed to be within the original int range.
     */
    {
        long long sum = (long long)a + b;
        a = (int)(sum - b);
        b = (int)(sum - a);
    }

    printf("Using arithmetic: a = %d, b = %d\n", a, b);
    return 0;
}
