#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    int a[n][n];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    puts("90 degrees clockwise:");
    for (int j = 0; j < n; j++) {
        for (int i = n - 1; i >= 0; i--)
            printf("%d ", a[i][j]);
        puts("");
    }
    return 0;
}