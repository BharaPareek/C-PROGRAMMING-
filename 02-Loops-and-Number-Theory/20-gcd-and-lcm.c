/* Problem 20: Find GCD (Euclidean algorithm) and LCM. */
#include <stdio.h>
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int main(void) {
    long long a, b, g;
    printf("Enter two integers: ");
    if (scanf("%lld %lld", &a, &b) != 2)
        return 1;
    if (a < 0 || b < 0) {
        puts("Please enter non-negative integers.");
        return 1;
    }
    g = gcd(a, b);
    printf("GCD = %lld\n", g);
    printf("LCM = %lld\n", (a == 0 || b == 0) ? 0 : (a / g) * b);
    return 0;
}