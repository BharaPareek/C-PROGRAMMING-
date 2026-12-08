#include <stdio.h>
int main(void) {
    int r, c;
    if (scanf("%d%d", &r, &c) != 2 || r <= 0 || c <= 0)
        return 1;
    int a[r][c], b[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (scanf("%d", &b[i][j]) != 1)
                return 1;
    puts("Difference (A-B):");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%d ", a[i][j] - b[i][j]);
        puts("");
    }
    return 0;
}