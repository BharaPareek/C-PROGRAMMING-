#include <stdio.h>
struct Point {
    double x, y;
};
double distance_squared(struct Point a, struct Point b) {
    double dx = a.x - b.x, dy = a.y - b.y;
    return dx * dx + dy * dy;
}
int main(void) {
    struct Point a, b;
    if (scanf("%lf%lf%lf%lf", &a.x, &a.y, &b.x, &b.y) != 4)
        return 1;
    printf("Squared distance = %.4f\n", distance_squared(a, b));
    return 0;
}