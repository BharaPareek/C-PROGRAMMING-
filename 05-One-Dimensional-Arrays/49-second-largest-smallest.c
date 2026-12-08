/* Problem 49: Find the second-largest and second-smallest distinct values. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 ||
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

    int largest = array[0], smallest = array[0];
    int secondLargest = 0, secondSmallest = 0;
    int hasSecondLargest = 0, hasSecondSmallest = 0;

    for (int i = 1; i < n; i++) {
        int value = array[i];
        if (value > largest) {
            secondLargest = largest;
            hasSecondLargest = 1;
            largest = value;
        } else if (value < largest &&
                   (!hasSecondLargest || value > secondLargest)) {
            secondLargest = value;
            hasSecondLargest = 1;
        }

        if (value < smallest) {
            secondSmallest = smallest;
            hasSecondSmallest = 1;
            smallest = value;
        } else if (value > smallest &&
                   (!hasSecondSmallest || value < secondSmallest)) {
            secondSmallest = value;
            hasSecondSmallest = 1;
        }
    }

    if (hasSecondLargest)
        printf("Second largest distinct=%d\n", secondLargest);
    else
        puts("No second-largest distinct value");
    if (hasSecondSmallest)
        printf("Second smallest distinct=%d\n", secondSmallest);
    else
        puts("No second-smallest distinct value");

    free(array);
    return 0;
}
