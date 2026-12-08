/* Problem 26: Print a right-angled triangle of stars. */
#include <stdio.h>
int main(void) {
    int rows;
    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows < 1)
        return 1;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
            printf("* ");
        putchar('\n');
    }
    return 0;
}