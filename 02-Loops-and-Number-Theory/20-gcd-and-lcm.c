/* Problem 20: Find GCD (Euclidean algorithm) and LCM safely. */
#include <limits.h>
#include <stdio.h>

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int main(void) {
    long long a, b;
    printf("Enter two non-negative integers: ");
    if (scanf("%lld %lld", &a, &b) != 2 || a < 0 || b < 0) {
        puts("Please enter two non-negative integers.");
        return 1;
    }

    long long divisor = gcd(a, b);
    printf("GCD = %lld\n", divisor);

    if (a == 0 || b == 0) {
        puts("LCM = 0");
    } else {
        long long reduced = a / divisor;
        if (reduced > LLONG_MAX / b) {
            puts("LCM exceeds the range of long long.");
        } else {
            printf("LCM = %lld\n", reduced * b);
        }
    }
    return 0;
}
