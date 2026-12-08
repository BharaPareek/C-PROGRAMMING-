/* Problem 52: Print elements that occur exactly once in the array. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, found = 0;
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

    for (int i = 0; i < n; i++) {
        int occurrences = 0;
        for (int j = 0; j < n; j++)
            if (array[i] == array[j])
                occurrences++;
        if (occurrences == 1) {
            printf("%d ", array[i]);
            found = 1;
        }
    }
    if (!found)
        printf("No unique elements");
    putchar('\n');

    free(array);
    return 0;
}
