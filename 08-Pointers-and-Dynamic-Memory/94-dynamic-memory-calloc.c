/* Problem 94: Allocate a zero-initialized integer array with calloc. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *array = calloc((size_t)n, sizeof *array);
    if (!array) {
        perror("calloc");
        return 1;
    }

    printf("Initial zero-initialized values: ");
    for (int i = 0; i < n; i++)
        printf("%d ", array[i]);
    putchar('\n');

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            free(array);
            return 1;
        }
    }

    printf("Stored values: ");
    for (int i = 0; i < n; i++)
        printf("%d ", array[i]);
    putchar('\n');

    free(array);
    return 0;
}
