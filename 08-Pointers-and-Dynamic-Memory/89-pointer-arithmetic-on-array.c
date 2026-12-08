/* Problem 89: Traverse a dynamically allocated array with pointer arithmetic. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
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
    }

    int *pointer = array;
    printf("Array using pointer arithmetic: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(pointer + i));
    putchar('\n');
    if (n > 0)
        printf("First element address=%p; next element address=%p\n",
               (void *)pointer,
               (void *)(pointer + 1));

    free(array);
    return 0;
}
