/* Problem 70: Check whether a square matrix is symmetric. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, symmetric = 1;
    if (scanf("%d", &n) != 1 || n <= 0 ||
        (size_t)n > SIZE_MAX / (size_t)n)
        return 1;

    size_t cells = (size_t)n * n;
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

    for (int row = 0; row < n; row++)
        for (int column = row + 1; column < n; column++)
            if (matrix[(size_t)row * n + column] !=
                matrix[(size_t)column * n + row])
                symmetric = 0;

    puts(symmetric ? "Symmetric matrix" : "Not symmetric");
    free(matrix);
    return 0;
}
