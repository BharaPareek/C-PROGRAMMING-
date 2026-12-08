/* Problem 54: Rotate an array left or right using the reversal algorithm. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static void reverse(int array[], int left, int right) {
    while (left < right) {
        int temporary = array[left];
        array[left++] = array[right];
        array[right--] = temporary;
    }
}

int main(void) {
    int n, k, direction;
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
    if (scanf("%d%d", &k, &direction) != 2 || k < 0 ||
        (direction != 0 && direction != 1)) {
        free(array);
        return 1;
    }

    if (n > 0) {
        k %= n;
        if (direction == 0) {
            reverse(array, 0, k - 1);
            reverse(array, k, n - 1);
            reverse(array, 0, n - 1);
        } else {
            reverse(array, 0, n - 1);
            reverse(array, 0, k - 1);
            reverse(array, k, n - 1);
        }
    }

    for (int i = 0; i < n; i++)
        printf("%d ", array[i]);
    putchar('\n');
    free(array);
    return 0;
}
