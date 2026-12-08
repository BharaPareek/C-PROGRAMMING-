#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    int a[n];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    long long cur = a[0], best = a[0];
    int start = 0, bs = 0, be = 0;
    for (int i = 1; i < n; i++) {
        if ((long long)a[i] > cur + a[i])
            cur = a[i], start = i;
        else
            cur += a[i];
        if (cur > best)
            best = cur, bs = start, be = i;
    }
    printf("Maximum sum=%lld\nSubarray: ", best);
    for (int i = bs; i <= be; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}