/* Problem 6: Find real or complex roots of ax^2 + bx + c = 0. */
#include <float.h>
#include <math.h>
#include <stdio.h>

int main(void) {
    double a, b, c;
    printf("Enter a, b, c: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 || !isfinite(a) || !isfinite(b) || !isfinite(c) ||
        a == 0.0) {
        puts("Invalid input: coefficients must be finite and a must be non-zero.");
        return 1;
    }

    long double discriminant = (long double)b * b - 4.0L * a * c;
    long double scale = fabsl((long double)b * b) + fabsl(4.0L * a * c);
    long double tolerance = 16.0L * LDBL_EPSILON * (scale > 1.0L ? scale : 1.0L);

    if (fabsl(discriminant) <= tolerance) {
        printf("Repeated root: %.6f\n", -b / (2.0 * a));
    } else if (discriminant > 0.0L) {
        /* This form avoids cancellation when b and sqrt(discriminant) are close. */
        long double root = sqrtl(discriminant);
        long double q = -0.5L * ((long double)b + copysignl(root, b));
        long double x1 = q / a;
        long double x2 = (long double)c / q;
        printf("Roots: %.6Lf and %.6Lf\n", x1, x2);
    } else {
        double real = -b / (2.0 * a);
        double imag = (double)(sqrtl(-discriminant) / (2.0L * fabsl(a)));
        printf("Complex roots: %.6f + %.6fi and %.6f - %.6fi\n", real, imag, real, imag);
    }
    return 0;
}
/* Compile: gcc 06-quadratic-roots.c -o quadratic -lm */
