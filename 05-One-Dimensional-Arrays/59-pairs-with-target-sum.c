#include <stdio.h>
int main(void) {
    int n, target, found = 0;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int a[n ? n : 1];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &target) != 1)
        return 1;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if ((long long)a[i] + a[j] == target) {
                printf("%d + %d (indices %d,%d)\n", a[i], a[j], i, j);
                found = 1;
            }
    if (!found)
        puts("No pair found");
    return 0;
}