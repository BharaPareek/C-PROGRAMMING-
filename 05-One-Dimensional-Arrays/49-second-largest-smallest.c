#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2)
        return 1;
    int a[n];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    int hi = a[0], lo = a[0], sh = 0, sl = 0, fh = 0, fl = 0;
    for (int i = 1; i < n; i++) {
        int x = a[i];
        if (x > hi) {
            sh = hi;
            fh = 1;
            hi = x;
        } else if (x < hi && (!fh || x > sh)) {
            sh = x;
            fh = 1;
        }
        if (x < lo) {
            sl = lo;
            fl = 1;
            lo = x;
        } else if (x > lo && (!fl || x < sl)) {
            sl = x;
            fl = 1;
        }
    }
    if (fh)
        printf("Second largest distinct=%d\n", sh);
    else
        puts("No second-largest distinct value");
    if (fl)
        printf("Second smallest distinct=%d\n", sl);
    else
        puts("No second-smallest distinct value");
    return 0;
}