#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    int a[n], mn, mx;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1)
            return 1;
        sum += a[i];
    }
    mn = mx = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < mn)
            mn = a[i];
        if (a[i] > mx)
            mx = a[i];
    }
    printf("Sum=%lld Average=%.2f Min=%d Max=%d\n", sum, (double)sum / n, mn, mx);
    return 0;
}