#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, m;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    int *a = malloc((size_t)n * sizeof *a);
    if (!a)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 1;
        }
    if (scanf("%d", &m) != 1 || m <= 0) {
        free(a);
        return 1;
    }
    int *tmp = realloc(a, (size_t)m * sizeof *a);
    if (!tmp) {
        perror("realloc");
        free(a);
        return 1;
    }
    a = tmp;
    if (m > n) {
        for (int i = n; i < m; i++)
            if (scanf("%d", &a[i]) != 1) {
                free(a);
                return 1;
            }
    }
    printf("Resized array: ");
    for (int i = 0; i < m; i++)
        printf("%d ", a[i]);
    puts("");
    free(a);
    return 0;
}