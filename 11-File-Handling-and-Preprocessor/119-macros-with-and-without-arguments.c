#include <stdio.h>
#define PI 3.141592653589793
#define SQUARE(x) ((x) * (x))
int main(void) {
    double radius;
    if (scanf("%lf", &radius) != 1 || radius < 0)
        return 1;
    printf("PI = %.6f\n", PI);
    printf("Square of radius = %.2f\n", SQUARE(radius));
    printf("Circle area = %.2f\n", PI * SQUARE(radius));
    return 0;
}