#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1)
        return 1;
    long long sum = 0;
    for (int i = 0, x; i < n - 1; i++) {
        if (scanf("%d", &x) != 1 || x < 1 || x > n)
            return 1;
        sum += x;
    }
    printf("Missing number=%lld\n", (long long)n * (n + 1) / 2 - sum);
    return 0;
}