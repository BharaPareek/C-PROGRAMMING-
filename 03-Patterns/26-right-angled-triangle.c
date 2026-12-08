/* Problem 26: Print a right-angled triangle of stars. */
#include <stdio.h>

int main(void) {
    int rows;
    printf("Enter number of rows (1-1000): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 1000)
        return 1;

    for (int row = 1; row <= rows; row++) {
        for (int column = 1; column <= row; column++)
            printf("* ");
        putchar('\n');
    }
    return 0;
}
