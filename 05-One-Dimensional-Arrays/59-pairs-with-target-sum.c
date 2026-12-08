/* Problem 59: Print all index pairs whose values add up to the target. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, target, found = 0;
    if (scanf("%d", &n) != 1 || n < 0 ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *array = malloc((size_t)(n ? n : 1) * sizeof *array);
    if (array == NULL) {
        perror("malloc");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            free(array);
            return 1;
        }
    }
    if (scanf("%d", &target) != 1) {
        free(array);
        return 1;
    }

    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if ((long long)array[i] + array[j] == target) {
                printf("%d + %d (indices %d,%d)\n",
                       array[i], array[j], i, j);
                found = 1;
            }
    if (!found)
        puts("No pair found");

    free(array);
    return 0;
}
