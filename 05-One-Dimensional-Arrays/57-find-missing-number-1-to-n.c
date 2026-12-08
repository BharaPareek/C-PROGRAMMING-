/* Problem 57: Find the missing value from the range 1..N.
   The input must contain N-1 distinct values from that range. */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1)
        return 1;

    unsigned char *seen = calloc((size_t)n + 1, sizeof *seen);
    if (!seen) {
        perror("calloc");
        return 1;
    }

    long long sum = 0;
    for (int i = 0; i < n - 1; i++) {
        int value;
        if (scanf("%d", &value) != 1 || value < 1 || value > n || seen[value]) {
            puts("Input must contain distinct values from 1 through N.");
            free(seen);
            return 1;
        }
        seen[value] = 1;
        sum += value;
    }

    long long expected = (long long)n * (n + 1LL) / 2LL;
    printf("Missing number = %lld\n", expected - sum);
    free(seen);
    return 0;
}
