/* Problem 65: Subtract matrix B from matrix A. */
#include <stdio.h>

int main(void) {
    int rows, columns;
    if (scanf("%d%d", &rows, &columns) != 2 || rows <= 0 || columns <= 0)
        return 1;

    int a[rows][columns], b[rows][columns];
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            if (scanf("%d", &b[i][j]) != 1)
                return 1;

    puts("Difference (A-B):");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++)
            printf("%lld ", (long long)a[i][j] - b[i][j]);
        putchar('\n');
    }
    return 0;
}
