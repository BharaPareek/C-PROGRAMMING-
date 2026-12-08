/* Problem 55: Compare linear search with binary search on sorted input. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, target;
    if (scanf("%d", &n) != 1 || n < 0 || (size_t)n > SIZE_MAX / sizeof(int))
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
        if (i > 0 && array[i] < array[i - 1]) {
            puts("Binary search requires the array to be sorted in ascending order.");
            free(array);
            return 1;
        }
    }
    if (scanf("%d", &target) != 1) {
        free(array);
        return 1;
    }

    int linear = -1;
    for (int i = 0; i < n; i++) {
        if (array[i] == target) {
            linear = i;
            break;
        }
    }

    int left = 0, right = n - 1, binary = -1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (array[middle] == target) {
            binary = middle;
            break;
        }
        if (array[middle] < target)
            left = middle + 1;
        else
            right = middle - 1;
    }

    printf("Linear index=%d\nBinary index=%d\n", linear, binary);
    free(array);
    return 0;
}
