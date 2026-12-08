/* Problem 34: Print an alphabet hourglass (A, ABA, ABCBA, ...). */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter number of levels (1-26): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 26)
        return 1;
    for (int i = n; i >= 1; i--) {
        for (int s = 0; s < n - i; s++)
            putchar(' ');
        for (int j = 0; j < i; j++)
            putchar('A' + j);
        for (int j = i - 2; j >= 0; j--)
            putchar('A' + j);
        putchar('\n');
    }
    for (int i = 2; i <= n; i++) {
        for (int s = 0; s < n - i; s++)
            putchar(' ');
        for (int j = 0; j < i; j++)
            putchar('A' + j);
        for (int j = i - 2; j >= 0; j--)
            putchar('A' + j);
        putchar('\n');
    }
    return 0;
}