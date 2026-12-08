/* Problem 93: Allocate an integer array dynamically with malloc. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *array = malloc((size_t)n * sizeof *array);
    if (!array) {
        perror("malloc");
        return 1;
    }

    long long sum = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            free(array);
            return 1;
        }
        sum += array[i];
    }

    printf("Sum = %lld\n", sum);
    free(array);
    return 0;
}
