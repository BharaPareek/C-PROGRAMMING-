/* Problem 8: Simple calculator using switch-case. */
#include <stdio.h>

int main(void) {
    double a, b;
    char op;
    printf("Enter expression (e.g. 12.5 * 3): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3)
        return 1;

    switch (op) {
    case '+':
        printf("%.2f\n", a + b);
        break;
    case '-':
        printf("%.2f\n", a - b);
        break;
    case '*':
        printf("%.2f\n", a * b);
        break;
    case '/':
        if (b == 0.0)
            puts("Division by zero is undefined.");
        else
            printf("%.2f\n", a / b);
        break;
    default:
        puts("Unsupported operator.");
        return 1;
    }
    return 0;
}