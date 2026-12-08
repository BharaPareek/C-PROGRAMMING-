#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int h[n ? n : 1];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &h[i]) != 1 || h[i] < 0)
            return 1;
    int l = 0, r = n - 1, lm = 0, rm = 0;
    long long water = 0;
    while (l <= r) {
        if (h[l] <= h[r]) {
            if (h[l] >= lm)
                lm = h[l];
            else
                water += lm - h[l];
            l++;
        } else {
            if (h[r] >= rm)
                rm = h[r];
            else
                water += rm - h[r];
            r--;
        }
    }
    printf("Trapped water=%lld units\n", water);
    return 0;
}