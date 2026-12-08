/* Problem 95: Resize a dynamically allocated array with realloc. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, m;
    if (scanf("%d", &n) != 1 || n <= 0 ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *array = malloc((size_t)n * sizeof *array);
    if (!array) {
        perror("malloc");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            free(array);
            return 1;
        }
    }

    if (scanf("%d", &m) != 1 || m <= 0 ||
        (size_t)m > SIZE_MAX / sizeof(int)) {
        free(array);
        return 1;
    }

    int *resized = realloc(array, (size_t)m * sizeof *array);
    if (!resized) {
        perror("realloc");
        free(array);
        return 1;
    }
    array = resized;

    if (m > n) {
        for (int i = n; i < m; i++) {
            if (scanf("%d", &array[i]) != 1) {
                free(array);
                return 1;
            }
        }
    }

    printf("Resized array: ");
    for (int i = 0; i < m; i++)
        printf("%d ", array[i]);
    puts("");

    free(array);
    return 0;
}
