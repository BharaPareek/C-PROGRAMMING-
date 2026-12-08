/* Problem 28: Print a diamond star pattern. */
#include <stdio.h>
int main(void) {
    int rows;
    printf("Enter half-height of diamond: ");
    if (scanf("%d", &rows) != 1 || rows < 1)
        return 1;
    for (int i = 1; i <= rows; i++) {
        for (int s = 0; s < rows - i; s++)
            putchar(' ');
        for (int j = 0; j < 2 * i - 1; j++)
            putchar('*');
        putchar('\n');
    }
    for (int i = rows - 1; i >= 1; i--) {
        for (int s = 0; s < rows - i; s++)
            putchar(' ');
        for (int j = 0; j < 2 * i - 1; j++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}