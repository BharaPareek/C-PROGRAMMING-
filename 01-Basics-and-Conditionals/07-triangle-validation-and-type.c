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
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        puts("Invalid side input.");
        return 1;
    }
    if (!isfinite(a) || !isfinite(b) || !isfinite(c)) {
        puts("Invalid side input.");
        return 1;
    }

    int validSides = a > 0.0 && b > 0.0 && c > 0.0;
    if (validSides) {
        validSides = (long double)a + b > c;
        validSides = validSides && (long double)a + c > b;
        validSides = validSides && (long double)b + c > a;
    }

    if (!validSides) {
        puts("Invalid triangle by sides.");
    } else if (nearlyEqual(a, b) && nearlyEqual(b, c)) {
        puts("Valid equilateral triangle.");
    } else if (nearlyEqual(a, b) || nearlyEqual(b, c) || nearlyEqual(a, c)) {
        puts("Valid isosceles triangle.");
    } else {
        puts("Valid scalene triangle.");
    }

    printf("Enter three angles in degrees: ");
    if (scanf("%lf %lf %lf", &x, &y, &z) != 3) {
        puts("Invalid angle input.");
        return 1;
    }
    if (!isfinite(x) || !isfinite(y) || !isfinite(z)) {
        puts("Invalid angle input.");
        return 1;
    }

    long double angleSum = (long double)x + y + z;
    int validAngles = x > 0.0 && y > 0.0 && z > 0.0;
    validAngles = validAngles &&
                  fabsl(angleSum - 180.0L) <= 1e-9L * fmaxl(180.0L, fabsl(angleSum));

    if (validAngles) {
        puts("Valid triangle by angles.");
    } else {
        puts("Invalid triangle by angles.");
    }
    return 0;
}
