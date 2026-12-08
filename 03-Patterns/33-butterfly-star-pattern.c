/* Problem 33: Print a butterfly star pattern. */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter half-height (1-1000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;

    for (int row = 1; row <= n; row++) {
        for (int stars = 1; stars <= row; stars++)
            putchar('*');
        for (int spaces = 0; spaces < 2 * (n - row); spaces++)
            putchar(' ');
        for (int stars = 1; stars <= row; stars++)
            putchar('*');
        putchar('\n');
    }
    for (int row = n; row >= 1; row--) {
        for (int stars = 1; stars <= row; stars++)
            putchar('*');
        for (int spaces = 0; spaces < 2 * (n - row); spaces++)
            putchar(' ');
        for (int stars = 1; stars <= row; stars++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
