/* Problem 60: Find a majority element using the Boyer-Moore voting algorithm. */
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

    int candidate = 0, votes = 0;
    for (int i = 0; i < n; i++) {
        if (votes == 0) {
            candidate = array[i];
            votes = 1;
        } else if (array[i] == candidate) {
            votes++;
        } else {
            votes--;
        }
    }

    int occurrences = 0;
    for (int i = 0; i < n; i++)
        if (array[i] == candidate)
            occurrences++;

    if (occurrences > n / 2)
        printf("Majority element=%d\n", candidate);
    else
        puts("No majority element");

    free(array);
    return 0;
}
