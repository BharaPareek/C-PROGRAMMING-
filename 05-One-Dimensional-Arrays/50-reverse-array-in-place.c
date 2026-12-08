/* Problem 50: Reverse an array in place. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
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

    for (int left = 0, right = n - 1; left < right; left++, right--) {
        int temporary = array[left];
        array[left] = array[right];
        array[right] = temporary;
    }

    for (int i = 0; i < n; i++)
        printf("%d ", array[i]);
    putchar('\n');
    free(array);
    return 0;
}
