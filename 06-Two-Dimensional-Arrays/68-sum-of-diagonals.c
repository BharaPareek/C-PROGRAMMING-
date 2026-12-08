/* Problem 68: Calculate the sums of both diagonals of a square matrix. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || (size_t)n > SIZE_MAX / (size_t)n)
        return 1;

    size_t cells = (size_t)n * n;
    if (cells > SIZE_MAX / sizeof(int))
        return 1;
    int *matrix = malloc(cells * sizeof *matrix);
    if (matrix == NULL) {
        perror("malloc");
        return 1;
    }

    long long mainSum = 0, secondarySum = 0;
    for (int row = 0; row < n; row++) {
        for (int column = 0; column < n; column++) {
            size_t index = (size_t)row * n + column;
            if (scanf("%d", &matrix[index]) != 1) {
                free(matrix);
                return 1;
            }
            if (row == column)
                mainSum += matrix[index];
            if (row + column == n - 1)
                secondarySum += matrix[index];
        }
    }

    printf("Main diagonal sum=%lld\nSecondary diagonal sum=%lld\n", mainSum, secondarySum);
    if (n % 2) {
        long long center = matrix[(size_t)(n / 2) * n + n / 2];
        printf("Sum of both diagonals without double-counting center=%lld\n",
               mainSum + secondarySum - center);
    } else {
        printf("Sum of both diagonals=%lld\n", mainSum + secondarySum);
    }

    free(matrix);
    return 0;
}
