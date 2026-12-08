/* Problem 39: Calculate x raised to an integer power recursively. */
#include <stdio.h>

double power(double base, long long exponent) {
    if (exponent == 0)
        return 1.0;
    if (exponent < 0)
        return 1.0 / power(base, -exponent);

    double half = power(base, exponent / 2);
    if (exponent % 2 == 0)
        return half * half;
    return base * half * half;
}

int main(void) {
    double base;
    int exponent;
    printf("Enter base and integer exponent: ");
    if (scanf("%lf %d", &base, &exponent) != 2 ||
        (base == 0.0 && exponent < 0)) {
        puts("Invalid input.");
        return 1;
    }

    /* Widen before negation inside power(), so INT_MIN is handled safely. */
    printf("Result = %.10g\n", power(base, (long long)exponent));
    return 0;
}
