/* Problem 53: Merge two already-sorted arrays into one sorted array. */
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, m;
    if (scanf("%d%d", &n, &m) != 2 || n < 0 || m < 0 || n > INT_MAX - m)
        return 1;

    size_t total = (size_t)n + (size_t)m;
    if (total > SIZE_MAX / sizeof(int))
        return 1;

    int *a = malloc((size_t)(n ? n : 1) * sizeof *a);
    int *b = malloc((size_t)(m ? m : 1) * sizeof *b);
    int *merged = malloc((total ? total : 1) * sizeof *merged);
    if (!a || !b || !merged) {
        perror("malloc");
        free(a);
        free(b);
        free(merged);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            free(b);
            free(merged);
            return 1;
        }
    }
    for (int i = 0; i < m; i++) {
        if (scanf("%d", &b[i]) != 1) {
            free(a);
            free(b);
            free(merged);
            return 1;
        }
    }

    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
        merged[k++] = a[i] <= b[j] ? a[i++] : b[j++];
    while (i < n)
        merged[k++] = a[i++];
    while (j < m)
        merged[k++] = b[j++];

    for (i = 0; i < k; i++)
        printf("%d ", merged[i]);
    putchar('\n');

    free(a);
    free(b);
    free(merged);
    return 0;
}
