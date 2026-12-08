/* Problem 28: Print a diamond star pattern. */
#include <stdio.h>

int main(void) {
    int rows;
    printf("Enter half-height of diamond (1-1000): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 1000)
        return 1;

    for (int row = 1; row <= rows; row++) {
        for (int spaces = 0; spaces < rows - row; spaces++)
            putchar(' ');
        for (int stars = 0; stars < 2 * row - 1; stars++)
            putchar('*');
        putchar('\n');
    }
    for (int row = rows - 1; row >= 1; row--) {
        for (int spaces = 0; spaces < rows - row; spaces++)
            putchar(' ');
        for (int stars = 0; stars < 2 * row - 1; stars++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
