/* Problem 29: Print hollow square and hollow pyramid patterns. */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter size (at least 2): ");
    if (scanf("%d", &n) != 1 || n < 2)
        return 1;

    puts("Hollow square:");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            putchar((i == 0 || i == n - 1 || j == 0 || j == n - 1) ? '*' : ' ');
        putchar('\n');
    }

    puts("Hollow pyramid:");
    for (int i = 1; i <= n; i++) {
        for (int s = 0; s < n - i; s++)
            putchar(' ');
        for (int j = 1; j <= 2 * i - 1; j++) {
            if (i == n || j == 1 || j == 2 * i - 1)
                putchar('*');
            else
                putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}