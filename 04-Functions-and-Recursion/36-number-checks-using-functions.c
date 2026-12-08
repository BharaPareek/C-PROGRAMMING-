/* Problem 36: Check prime, Armstrong, and perfect numbers using functions. */
#include <stdio.h>

int isPrime(int n) {
    if (n < 2)
        return 0;
    for (int d = 2; d <= n / d; d++)
        if (n % d == 0)
            return 0;
    return 1;
}

static long long integerPower(int base, int exponent) {
    long long result = 1;
    while (exponent-- > 0)
        result *= base;
    return result;
}

int isArmstrong(int n) {
    if (n < 0)
        return 0;

    int digits = 0, temp = n;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;
    long long sum = 0;
    do {
        int digit = temp % 10;
        sum += integerPower(digit, digits);
        temp /= 10;
    } while (temp != 0);
    return sum == n;
}

int isPerfect(int n) {
    if (n < 2)
        return 0;
    long long sum = 1;
    for (int d = 2; d <= n / d; d++) {
        if (n % d == 0) {
            sum += d;
            if (d != n / d)
                sum += n / d;
        }
    }
    return sum == n;
}

int main(void) {
    int n;
    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    printf("Prime: %s\n", isPrime(n) ? "Yes" : "No");
    printf("Armstrong: %s\n", isArmstrong(n) ? "Yes" : "No");
    printf("Perfect: %s\n", isPerfect(n) ? "Yes" : "No");
    return 0;
}
