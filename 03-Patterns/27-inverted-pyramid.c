/* Problem 27: Print an inverted pyramid of stars. */
#include <stdio.h>

int main(void) {
    int rows;
    printf("Enter number of rows (1-1000): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 1000)
        return 1;

    for (int row = rows; row >= 1; row--) {
        for (int spaces = 0; spaces < rows - row; spaces++)
            putchar(' ');
        for (int stars = 0; stars < 2 * row - 1; stars++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
