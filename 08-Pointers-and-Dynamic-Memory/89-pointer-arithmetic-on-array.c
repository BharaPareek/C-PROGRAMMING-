#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int a[n ? n : 1];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    int *p = a;
    printf("Array using pointer arithmetic: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(p + i));
    puts("");
    if (n > 0)
        printf("First element address=%p; next element address=%p\n", (void *)p, (void *)(p + 1));
    return 0;
}