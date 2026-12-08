#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    int a[n][n];
    long long mainSum = 0, otherSum = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
            if (i == j)
                mainSum += a[i][j];
            if (i + j == n - 1)
                otherSum += a[i][j];
        }
    printf("Main diagonal sum=%lld\nSecondary diagonal sum=%lld\n", mainSum, otherSum);
    if (n % 2)
        printf("Sum of both diagonals without double-counting center=%lld\n",
               mainSum + otherSum - a[n / 2][n / 2]);
    else
        printf("Sum of both diagonals=%lld\n", mainSum + otherSum);
    return 0;
}