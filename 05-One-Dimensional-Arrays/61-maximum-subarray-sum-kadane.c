/* Problem 61: Find the maximum subarray sum and its index range using Kadane's algorithm. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *array = malloc((size_t)n * sizeof *array);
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

    long long current = array[0], best = array[0];
    int start = 0, bestStart = 0, bestEnd = 0;
    for (int i = 1; i < n; i++) {
        if ((long long)array[i] > current + array[i]) {
            current = array[i];
            start = i;
        } else {
            current += array[i];
        }
        if (current > best) {
            best = current;
            bestStart = start;
            bestEnd = i;
        }
    }

    printf("Maximum sum=%lld\nSubarray: ", best);
    for (int i = bestStart; i <= bestEnd; i++)
        printf("%d ", array[i]);
    putchar('\n');

    free(array);
    return 0;
}
