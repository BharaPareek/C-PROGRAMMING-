/* Problem 6: Find real or complex roots of ax^2 + bx + c = 0. */
#include <float.h>
#include <math.h>
#include <stdio.h>

int main(void) {
    double a, b, c;
    printf("Enter a, b, c: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        puts("Invalid input: enter three numeric coefficients.");
        return 1;
    }
    if (!isfinite(a) || !isfinite(b) || !isfinite(c) || a == 0.0) {
        puts("Invalid input: coefficients must be finite and a must be non-zero.");
        return 1;
    }

    /* Normalize first to reduce overflow/underflow in the discriminant. */
    long double coefficientScale = fmaxl(fabsl(a), fmaxl(fabsl(b), fabsl(c)));
    long double an = (long double)a / coefficientScale;
    long double bn = (long double)b / coefficientScale;
    long double cn = (long double)c / coefficientScale;
    long double fourAC = 4.0L * an * cn;
    long double discriminant = bn * bn - fourAC;
    long double scale = fabsl(bn * bn) + fabsl(fourAC);
    long double tolerance = 16.0L * DBL_EPSILON * scale;

    if (fabsl(discriminant) <= tolerance) {
        printf("Repeated root: %.6Lf\n", -bn / (2.0L * an));
    } else if (discriminant > 0.0L) {
        /* The q-form avoids cancellation when b and sqrt(discriminant) are close. */
        long double root = sqrtl(discriminant);
        long double q = -0.5L * (bn + copysignl(root, bn));
        long double x1 = q / an;
        long double x2 = cn / q;
        printf("Roots: %.6Lf and %.6Lf\n", x1, x2);
    } else {
        long double real = -bn / (2.0L * an);
        long double imag = sqrtl(-discriminant) / (2.0L * fabsl(an));
        printf("Complex roots: ");
        printf("%.6Lf + %.6Lfi and %.6Lf - %.6Lfi\n", real, imag, real, imag);
    }
    return 0;
}
/* Compile: gcc 06-quadratic-roots.c -o quadratic -lm */
