#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    int *a = calloc((size_t)n, sizeof *a);
    if (!a) {
        perror("calloc");
        return 1;
    }
    printf("Initial zero-initialized values: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 1;
        }
    printf("Stored values: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
    free(a);
    return 0;
}