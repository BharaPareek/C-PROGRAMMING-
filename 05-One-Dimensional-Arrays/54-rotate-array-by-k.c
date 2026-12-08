#include <stdio.h>
void rev(int a[], int l, int r) {
    while (l < r) {
        int t = a[l];
        a[l++] = a[r];
        a[r--] = t;
    }
}
int main(void) {
    int n, k, d;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int a[n ? n : 1];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d%d", &k, &d) != 2 || k < 0 || (d != 0 && d != 1))
        return 1;
    if (n) {
        k %= n;
        if (d == 0) {
            rev(a, 0, k - 1);
            rev(a, k, n - 1);
            rev(a, 0, n - 1);
        } else {
            rev(a, 0, n - 1);
            rev(a, 0, k - 1);
            rev(a, k, n - 1);
        }
    }
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}