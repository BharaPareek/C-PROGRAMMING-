/* Problem 27: Print an inverted pyramid of stars. */
#include <stdio.h>
int main(void) {
    int rows;
    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows < 1)
        return 1;
    for (int i = rows; i >= 1; i--) {
        for (int s = 0; s < rows - i; s++)
            printf(" ");
        for (int j = 0; j < 2 * i - 1; j++)
            printf("*");
        putchar('\n');
    }
    return 0;
}