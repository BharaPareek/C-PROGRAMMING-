/* Problem 72: Display a square matrix rotated 90 degrees clockwise. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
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

    puts("90 degrees clockwise:");
    for (int row = 0; row < n; row++) {
        for (int column = 0; column < n; column++)
            printf("%d ", matrix[(size_t)(n - 1 - column) * n + row]);
        putchar('\n');
    }

    free(matrix);
    return 0;
}
