/* Problem 48: Calculate array statistics using dynamically allocated memory. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *array = malloc((size_t)n * sizeof *array);
    if (array == NULL) {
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

    int minimum = array[0], maximum = array[0];
    for (int i = 1; i < n; i++) {
        if (array[i] < minimum)
            minimum = array[i];
        if (array[i] > maximum)
            maximum = array[i];
    }

    printf("Sum=%lld Average=%.2f Min=%d Max=%d\n", sum, (double)sum / n, minimum, maximum);
    free(array);
    return 0;
}
