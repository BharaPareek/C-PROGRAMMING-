/* Problem 30: Print Floyd's triangle. */
#include <stdio.h>

int main(void) {
    int rows;
    int value = 1;

    printf("Enter number of rows (1-10000): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 10000) {
        puts("Please enter a row count from 1 to 10000.");
        return 1;
    }

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
            printf("%d ", value++);
        putchar('\n');
    }
    return 0;
}
