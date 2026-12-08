/* Problem 2: Largest of three numbers using nested if-else and ternary. */
#include <stdio.h>

int main(void) {
    double a, b, c, largest_if, largest_ternary;
    printf("Enter three numbers: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3)
        return 1;

    if (a >= b) {
        if (a >= c)
            largest_if = a;
        else
            largest_if = c;
    } else {
        if (b >= c)
            largest_if = b;
        else
            largest_if = c;
    }

    largest_ternary = (a >= b) ? ((a >= c) ? a : c) : ((b >= c) ? b : c);
    printf("Largest (nested if-else): %.2f\n", largest_if);
    printf("Largest (ternary): %.2f\n", largest_ternary);
    return 0;
}