#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int a[n ? n : 1], b[n ? n : 1];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1)
            return 1;
        b[i] = a[i];
    }
    int d = 0;
    for (int i = 0; i < n; i++) {
        int seen = 0, c = 0;
        for (int j = 0; j < i; j++)
            if (a[j] == a[i])
                seen = 1;
        if (seen)
            continue;
        for (int j = 0; j < n; j++)
            if (a[j] == a[i])
                c++;
        if (c > 1)
            d++;
    }
    printf("Copy: ");
    for (int i = 0; i < n; i++)
        printf("%d ", b[i]);
    printf("\nDistinct duplicated values=%d\n", d);
    return 0;
}