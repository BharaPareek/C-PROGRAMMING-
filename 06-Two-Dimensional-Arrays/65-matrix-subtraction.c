/* Problem 65: Subtract matrix B from matrix A. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, columns;
    if (scanf("%d%d", &rows, &columns) != 2 || rows <= 0 || columns <= 0 ||
        (size_t)rows > SIZE_MAX / (size_t)columns)
        return 1;

    size_t cells = (size_t)rows * (size_t)columns;
    if (cells > SIZE_MAX / sizeof(int))
        return 1;

    int *a = malloc(cells * sizeof *a);
    int *b = malloc(cells * sizeof *b);
    if (a == NULL || b == NULL) {
        perror("malloc");
        free(a);
        free(b);
        return 1;
    }

    for (size_t i = 0; i < cells; i++)
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            free(b);
            return 1;
        }
    for (size_t i = 0; i < cells; i++)
        if (scanf("%d", &b[i]) != 1) {
            free(a);
            free(b);
            return 1;
        }

    puts("Difference (A-B):");
    for (int row = 0; row < rows; row++) {
        for (int column = 0; column < columns; column++) {
            size_t index = (size_t)row * columns + column;
            printf("%lld ", (long long)a[index] - b[index]);
        }
        putchar('\n');
    }

    free(a);
    free(b);
    return 0;
}
