/* Problem 29: Print hollow square and hollow pyramid patterns. */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter size (2-1000): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000)
        return 1;

    puts("Hollow square:");
    for (int row = 0; row < n; row++) {
        for (int column = 0; column < n; column++)
            putchar((row == 0 || row == n - 1 ||
                     column == 0 || column == n - 1) ? '*' : ' ');
        putchar('\n');
    }

    puts("Hollow pyramid:");
    for (int row = 1; row <= n; row++) {
        for (int spaces = 0; spaces < n - row; spaces++)
            putchar(' ');
        for (int column = 1; column <= 2 * row - 1; column++) {
            if (row == n || column == 1 || column == 2 * row - 1)
                putchar('*');
            else
                putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
