/* Problem 21: Check whether a positive integer equals its proper-divisor sum. */
#include <stdio.h>
int main(void) {
    int n;
    long long sum = 1;
    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 1)
        return 1;
    if (n == 1)
        sum = 0;
    for (int d = 2; d <= n / d; d++) {
        if (n % d == 0) {
            sum += d;
            if (d != n / d)
                sum += n / d;
        }
    }
    puts(sum == n ? "Perfect number" : "Not a perfect number");
    return 0;
}