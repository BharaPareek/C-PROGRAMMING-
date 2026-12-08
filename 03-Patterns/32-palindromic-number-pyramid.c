/* Problem 32: Print rows such as 1, 121, 12321, and so on. */
#include <stdio.h>
int main(void) {
    int rows;
    printf("Enter number of rows (1-9): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 9)
        return 1;
    for (int i = 1; i <= rows; i++) {
        for (int s = 0; s < rows - i; s++)
            putchar(' ');
        for (int j = 1; j <= i; j++)
            printf("%d", j);
        for (int j = i - 1; j >= 1; j--)
            printf("%d", j);
        putchar('\n');
    }
    return 0;
}