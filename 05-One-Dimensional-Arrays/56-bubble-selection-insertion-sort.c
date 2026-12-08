/* Problem 56: Demonstrate bubble, selection, and insertion sort. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static void display(const char *label, const int array[], int n) {
    printf("%s", label);
    for (int i = 0; i < n; i++)
        printf("%d ", array[i]);
    putchar('\n');
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    size_t count = (size_t)(n ? n : 1);
    int *original = malloc(count * sizeof *original);
    int *array = malloc(count * sizeof *array);
    if (original == NULL || array == NULL) {
        perror("malloc");
        free(original);
        free(array);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &original[i]) != 1) {
            free(original);
            free(array);
            return 1;
        }
    }

    for (int i = 0; i < n; i++)
        array[i] = original[i];
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (array[j] > array[j + 1]) {
                int temporary = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temporary;
            }
    display("Bubble: ", array, n);

    for (int i = 0; i < n; i++)
        array[i] = original[i];
    for (int i = 0; i < n - 1; i++) {
        int minimum = i;
        for (int j = i + 1; j < n; j++)
            if (array[j] < array[minimum])
                minimum = j;
        int temporary = array[i];
        array[i] = array[minimum];
        array[minimum] = temporary;
    }
    display("Selection: ", array, n);

    for (int i = 0; i < n; i++)
        array[i] = original[i];
    for (int i = 1; i < n; i++) {
        int key = array[i], j = i - 1;
        while (j >= 0 && array[j] > key) {
            array[j + 1] = array[j];
            j--;
        }
        array[j + 1] = key;
    }
    display("Insertion: ", array, n);

    free(original);
    free(array);
    return 0;
}
