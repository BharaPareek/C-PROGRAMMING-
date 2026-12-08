#include <stdio.h>
int main(void) {
    int n, upper = 1, lower = 1;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    for (int i = 0; i < n; i++)
        for (int j = 0, x; j < n; j++) {
            if (scanf("%d", &x) != 1)
                return 1;
            if (i > j && x != 0)
                upper = 0;
            if (i < j && x != 0)
                lower = 0;
        }
    printf(
        "Upper triangular: %s\nLower triangular: %s\n", upper ? "Yes" : "No", lower ? "Yes" : "No");
    return 0;
}