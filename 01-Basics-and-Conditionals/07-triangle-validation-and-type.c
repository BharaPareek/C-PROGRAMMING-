/* Problem 7: Validate and classify a triangle using sides and angles. */
#include <math.h>
#include <stdio.h>

static int nearlyEqual(double a, double b) {
    double scale = fmax(1.0, fmax(fabs(a), fabs(b)));
    return fabs(a - b) <= 1e-9 * scale;
}

int main(void) {
    double a, b, c, x, y, z;
    printf("Enter three side lengths: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 ||
        !isfinite(a) || !isfinite(b) || !isfinite(c)) {
        puts("Invalid side input.");
        return 1;
    }

    if (a <= 0.0 || b <= 0.0 || c <= 0.0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        puts("Invalid triangle by sides.");
    } else if (nearlyEqual(a, b) && nearlyEqual(b, c)) {
        puts("Valid equilateral triangle.");
    } else if (nearlyEqual(a, b) || nearlyEqual(b, c) || nearlyEqual(a, c)) {
        puts("Valid isosceles triangle.");
    } else {
        puts("Valid scalene triangle.");
    }

    printf("Enter three angles in degrees: ");
    if (scanf("%lf %lf %lf", &x, &y, &z) != 3 ||
        !isfinite(x) || !isfinite(y) || !isfinite(z)) {
        puts("Invalid angle input.");
        return 1;
    }

    if (x > 0.0 && y > 0.0 && z > 0.0 && nearlyEqual(x + y + z, 180.0))
        puts("Valid triangle by angles.");
    else
        puts("Invalid triangle by angles.");
    return 0;
}
