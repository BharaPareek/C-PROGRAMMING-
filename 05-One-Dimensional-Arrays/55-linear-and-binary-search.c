#include <stdio.h>
int main(void) {
    int n, x;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int a[n ? n : 1];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &x) != 1)
        return 1;
    int lin = -1;
    for (int i = 0; i < n; i++)
        if (a[i] == x) {
            lin = i;
            break;
        }
    int l = 0, r = n - 1, bin = -1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (a[mid] == x) {
            bin = mid;
            break;
        }
        if (a[mid] < x)
            l = mid + 1;
        else
            r = mid - 1;
    }
    printf("Linear index=%d\nBinary index=%d (array must be sorted)\n", lin, bin);
    return 0;
}