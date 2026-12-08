/* Problem 7: Validate and classify a triangle using sides and angles. */
#include <math.h>
#include <stdio.h>

int main(void) {
    double a, b, c, x, y, z;
    printf("Enter three side lengths: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3)
        return 1;

    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        puts("Invalid triangle by sides.");
    } else if (a == b && b == c)
        puts("Valid equilateral triangle.");
    else if (a == b || b == c || a == c)
        puts("Valid isosceles triangle.");
    else
        puts("Valid scalene triangle.");

    printf("Enter three angles in degrees: ");
    if (scanf("%lf %lf %lf", &x, &y, &z) != 3)
        return 1;
    if (x > 0 && y > 0 && z > 0 && fabs(x + y + z - 180.0) < 1e-6)
        puts("Valid triangle by angles.");
    else
        puts("Invalid triangle by angles.");
    return 0;
}