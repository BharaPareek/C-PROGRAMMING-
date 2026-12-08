/* Problem 73: Print a matrix in clockwise spiral order. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, columns;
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

    int top = 0, bottom = rows - 1, left = 0, right = columns - 1;
    while (top <= bottom && left <= right) {
        for (int column = left; column <= right; column++)
            printf("%d ", matrix[(size_t)top * columns + column]);
        top++;

        for (int row = top; row <= bottom; row++)
            printf("%d ", matrix[(size_t)row * columns + right]);
        right--;

        if (top <= bottom) {
            for (int column = right; column >= left; column--)
                printf("%d ", matrix[(size_t)bottom * columns + column]);
            bottom--;
        }
        if (left <= right) {
            for (int row = bottom; row >= top; row--)
                printf("%d ", matrix[(size_t)row * columns + left]);
            left++;
        }
    }
    putchar('\n');

    free(matrix);
    return 0;
}
