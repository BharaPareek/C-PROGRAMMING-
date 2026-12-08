/* Problem 74: Find values that are row minima and column maxima. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, columns, found = 0;
    if (scanf("%d%d", &rows, &columns) != 2 || rows <= 0 || columns <= 0 ||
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

    for (size_t i = 0; i < cells; i++) {
        if (scanf("%d", &matrix[i]) != 1) {
            free(matrix);
            return 1;
        }
    }

    for (int row = 0; row < rows; row++) {
        int rowMinimum = matrix[(size_t)row * (size_t)columns];
        for (int column = 1; column < columns; column++) {
            int value = matrix[(size_t)row * (size_t)columns + (size_t)column];
            if (value < rowMinimum)
                rowMinimum = value;
        }

        /* Check every tied minimum; any may be a column maximum. */
        for (int column = 0; column < columns; column++) {
            size_t index = (size_t)row * (size_t)columns + (size_t)column;
            if (matrix[index] != rowMinimum)
                continue;

            int isColumnMaximum = 1;
            for (int otherRow = 0; otherRow < rows; otherRow++) {
                if (matrix[(size_t)otherRow * (size_t)columns + (size_t)column] > rowMinimum) {
                    isColumnMaximum = 0;
                    break;
                }
            }

            if (isColumnMaximum) {
                printf("Saddle point %d at row %d, column %d (0-based)\n",
                       rowMinimum, row, column);
                found = 1;
            }
        }
    }

    if (!found)
        puts("No saddle point found");
    free(matrix);
    return 0;
}
