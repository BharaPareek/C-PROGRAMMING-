/* Problem 6: Find real or complex roots of ax^2 + bx + c = 0. */
#include <math.h>
#include <stdio.h>

int main(void) {
    double a, b, c, d;
    printf("Enter a, b, c: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 || a == 0.0) {
        puts("Invalid input: a must be non-zero.");
        return 1;
    }

    d = b*b - 4*a*c;
    if (d > 0) {
        printf("Roots: %.6f and %.6f\n",
               (-b + sqrt(d))/(2*a), (-b - sqrt(d))/(2*a));
    } else if (d == 0) {
        printf("Repeated root: %.6f\n", -b/(2*a));
    } else {
        double real = -b/(2*a);
        double imag = sqrt(-d)/(2*fabs(a));
        printf("Complex roots: %.6f + %.6fi and %.6f - %.6fi\n",
               real, imag, real, imag);
    }
    return 0;
}
/* Compile: gcc 06-quadratic-roots.c -o quadratic -lm */