/* Problem 39: Calculate x raised to integer power y recursively. */
#include <stdio.h>
double power(double x, int y) {
    if (y == 0)
        return 1.0;
    if (y < 0)
        return 1.0 / power(x, -y);
    double half = power(x, y / 2);
    if (y % 2 == 0)
        return half * half;
    return x * half * half;
}
int main(void) {
    double x;
    int y;
    printf("Enter base and integer exponent: ");
    if (scanf("%lf %d", &x, &y) != 2 || (x == 0.0 && y < 0))
        return 1;
    printf("Result = %.10g\n", power(x, y));
    return 0;
}