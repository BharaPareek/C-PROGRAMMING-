/* Problem 51: Copy an array and count distinct values that are duplicated. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    size_t count = (size_t)(n ? n : 1);
    int *array = malloc(count * sizeof *array);
    int *copy = malloc(count * sizeof *copy);
    if (array == NULL || copy == NULL) {
        perror("malloc");
        free(array);
        free(copy);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            free(array);
            free(copy);
            return 1;
        }
        copy[i] = array[i];
    }

    int duplicatedValues = 0;
    for (int i = 0; i < n; i++) {
        int seenEarlier = 0, occurrences = 0;
        for (int j = 0; j < i; j++)
            if (array[j] == array[i])
                seenEarlier = 1;
        if (seenEarlier)
            continue;
        for (int j = 0; j < n; j++)
            if (array[j] == array[i])
                occurrences++;
        if (occurrences > 1)
            duplicatedValues++;
    }

    printf("Copy: ");
    for (int i = 0; i < n; i++)
        printf("%d ", copy[i]);
    printf("\nDistinct duplicated values=%d\n", duplicatedValues);

    free(array);
    free(copy);
    return 0;
}
