#include <stdio.h>
int main(void) {
    int r1, c1, r2, c2;
    if (scanf("%d%d%d%d", &r1, &c1, &r2, &c2) != 4 || r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
        c1 != r2) {
        puts("Incompatible dimensions");
        return 1;
    }
    int a[r1][c1], b[r2][c2];
    long long p[r1][c2];
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            if (scanf("%d", &b[i][j]) != 1)
                return 1;
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++) {
            p[i][j] = 0;
            for (int k = 0; k < c1; k++)
                p[i][j] += (long long)a[i][k] * b[k][j];
        }
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++)
            printf("%lld ", p[i][j]);
        puts("");
    }
    return 0;
}