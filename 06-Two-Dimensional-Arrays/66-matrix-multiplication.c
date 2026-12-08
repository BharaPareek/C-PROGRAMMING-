/* Problem 66: Multiply compatible matrices using checked dynamic allocation. */
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static int checkedAdd(long long a, long long b, long long *result) {
    if ((b > 0 && a > LLONG_MAX - b) || (b < 0 && a < LLONG_MIN - b))
        return 0;
    *result = a + b;
    return 1;
}

int main(void) {
    int rowsA, columnsA, rowsB, columnsB;
    if (scanf("%d%d%d%d", &rowsA, &columnsA, &rowsB, &columnsB) != 4 || rowsA <= 0 ||
        columnsA <= 0 || rowsB <= 0 || columnsB <= 0 || columnsA != rowsB) {
        puts("Incompatible dimensions or invalid input");
        return 1;
    }

    if ((size_t)rowsA > SIZE_MAX / (size_t)columnsA ||
        (size_t)rowsB > SIZE_MAX / (size_t)columnsB || (size_t)rowsA > SIZE_MAX / (size_t)columnsB)
        return 1;

    size_t cellsA = (size_t)rowsA * columnsA;
    size_t cellsB = (size_t)rowsB * columnsB;
    size_t cellsProduct = (size_t)rowsA * columnsB;
    if (cellsA > SIZE_MAX / sizeof(int) || cellsB > SIZE_MAX / sizeof(int) ||
        cellsProduct > SIZE_MAX / sizeof(long long))
        return 1;

    int *a = malloc(cellsA * sizeof *a);
    int *b = malloc(cellsB * sizeof *b);
    long long *product = calloc(cellsProduct, sizeof *product);
    if (a == NULL || b == NULL || product == NULL) {
        perror("matrix allocation");
        free(a);
        free(b);
        free(product);
        return 1;
    }

    for (size_t i = 0; i < cellsA; i++)
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            free(b);
            free(product);
            return 1;
        }
    for (size_t i = 0; i < cellsB; i++)
        if (scanf("%d", &b[i]) != 1) {
            free(a);
            free(b);
            free(product);
            return 1;
        }

    for (int row = 0; row < rowsA; row++) {
        for (int column = 0; column < columnsB; column++) {
            size_t outputIndex = (size_t)row * columnsB + column;
            for (int k = 0; k < columnsA; k++) {
                long long term =
                    (long long)a[(size_t)row * columnsA + k] * b[(size_t)k * columnsB + column];
                if (!checkedAdd(product[outputIndex], term, &product[outputIndex])) {
                    puts("Matrix product exceeds the long long range.");
                    free(a);
                    free(b);
                    free(product);
                    return 1;
                }
            }
        }
    }

    for (int row = 0; row < rowsA; row++) {
        for (int column = 0; column < columnsB; column++)
            printf("%lld ", product[(size_t)row * columnsB + column]);
        putchar('\n');
    }

    free(a);
    free(b);
    free(product);
    return 0;
}
