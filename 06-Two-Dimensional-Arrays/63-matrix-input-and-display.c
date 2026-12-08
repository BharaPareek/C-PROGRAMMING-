/* Problem 63: Read and display a matrix using checked dynamic allocation. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, columns;
    if (scanf("%d%d", &rows, &columns) != 2 ||
        rows <= 0 || columns <= 0 ||
        (size_t)rows > SIZE_MAX / (size_t)columns)
        return 1;

    size_t cells = (size_t)rows * (size_t)columns;
    if (cells > SIZE_MAX / sizeof(int))
        return 1;

    int *matrix = malloc(cells * sizeof *matrix);
    if (matrix == NULL) {
        perror("malloc");
        return 1;
    }

    for (int row = 0; row < rows; row++)
        for (int column = 0; column < columns; column++)
            if (scanf("%d", &matrix[(size_t)row * columns + column]) != 1) {
                free(matrix);
                return 1;
            }

    puts("Matrix:");
    for (int row = 0; row < rows; row++) {
        for (int column = 0; column < columns; column++)
            printf("%d ", matrix[(size_t)row * columns + column]);
        putchar('\n');
    }

    free(matrix);
    return 0;
}
