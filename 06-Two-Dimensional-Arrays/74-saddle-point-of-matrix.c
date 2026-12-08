/* Problem 74: Find row-minimum values that are also column maxima. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, columns, found = 0;
    if (scanf("%d%d", &rows, &columns) != 2 ||
        rows <= 0 || columns <= 0 ||
        (size_t)rows > SIZE_MAX / (size_t)columns)
        return 1;

    size_t cells = (size_t)rows * columns;
    if (cells > SIZE_MAX / sizeof(int))
        return 1;
    int *matrix = malloc(cells * sizeof *matrix);
    if (matrix == NULL) {
        perror("malloc");
        return 1;
    }

    for (size_t i = 0; i < cells; i++)
        if (scanf("%d", &matrix[i]) != 1) {
            free(matrix);
            return 1;
        }

    for (int row = 0; row < rows; row++) {
        int minimumColumn = 0;
        for (int column = 1; column < columns; column++)
            if (matrix[(size_t)row * columns + column] <
                matrix[(size_t)row * columns + minimumColumn])
                minimumColumn = column;

        int isColumnMaximum = 1;
        int candidate = matrix[(size_t)row * columns + minimumColumn];
        for (int otherRow = 0; otherRow < rows; otherRow++)
            if (matrix[(size_t)otherRow * columns + minimumColumn] > candidate)
                isColumnMaximum = 0;

        if (isColumnMaximum) {
            printf("Saddle point %d at row %d, column %d (0-based)\n",
                   candidate, row, minimumColumn);
            found = 1;
        }
    }

    if (!found)
        puts("No saddle point found");
    free(matrix);
    return 0;
}
