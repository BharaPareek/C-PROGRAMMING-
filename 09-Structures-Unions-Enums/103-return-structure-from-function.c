#include <stdio.h>
struct Complex {
    double real, imag;
};
struct Complex add(struct Complex a, struct Complex b) {
    struct Complex result = {a.real + b.real, a.imag + b.imag};
    return result;
}
int main(void) {
    struct Complex a, b;
    if (scanf("%lf%lf%lf%lf", &a.real, &a.imag, &b.real, &b.imag) != 4)
        return 1;
    struct Complex c = add(a, b);
    printf("Sum = %.2f %+.2fi\n", c.real, c.imag);
    return 0;
}