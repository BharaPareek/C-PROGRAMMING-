#include <stdio.h>
int main(void) {
    int n, m;
    if (scanf("%d%d", &n, &m) != 2 || n < 0 || m < 0)
        return 1;
    int a[n ? n : 1], b[m ? m : 1], c[n + m ? n + m : 1];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    for (int i = 0; i < m; i++)
        if (scanf("%d", &b[i]) != 1)
            return 1;
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
        c[k++] = a[i] <= b[j] ? a[i++] : b[j++];
    while (i < n)
        c[k++] = a[i++];
    while (j < m)
        c[k++] = b[j++];
    for (i = 0; i < k; i++)
        printf("%d ", c[i]);
    puts("");
    return 0;
}