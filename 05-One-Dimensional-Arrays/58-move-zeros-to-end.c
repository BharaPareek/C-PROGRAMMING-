#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int a[n ? n : 1];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    int w = 0;
    for (int r = 0; r < n; r++)
        if (a[r] != 0)
            a[w++] = a[r];
    while (w < n)
        a[w++] = 0;
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}