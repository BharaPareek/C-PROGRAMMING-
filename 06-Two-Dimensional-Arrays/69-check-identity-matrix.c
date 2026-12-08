#include <stdio.h>
int main(void) {
    int n, ok = 1;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    for (int i = 0; i < n; i++)
        for (int j = 0, x; j < n; j++) {
            if (scanf("%d", &x) != 1)
                return 1;
            if (x != (i == j))
                ok = 0;
        }
    puts(ok ? "Identity matrix" : "Not an identity matrix");
    return 0;
}