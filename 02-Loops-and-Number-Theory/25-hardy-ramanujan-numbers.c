/* Problem 25: Find numbers up to N expressible as two positive cubes
   in at least two distinct ways. The search is intentionally simple and
   suitable for modest N; cube sums are checked with long long arithmetic. */
#include <stdio.h>
int main(void) {
    long long n;
    int found = 0;
    printf("Enter upper limit N: ");
    if (scanf("%lld", &n) != 1 || n < 1)
        return 1;
    for (long long value = 2; value <= n; value++) {
        int ways = 0;
        for (long long a = 1; a * a * a < value; a++) {
            long long cubeA = a * a * a;
            for (long long b = a + 1; cubeA + b * b * b <= value; b++)
                if (cubeA + b * b * b == value)
                    ways++;
        }
        if (ways >= 2) {
            printf("%lld has at least two representations\n", value);
            found = 1;
        }
    }
    if (!found)
        puts("No such numbers found within this limit.");
    return 0;
}