#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    int result = 0;
    for (int i = 0, x; i < n; i++) {
        if (scanf("%d", &x) != 1)
            return 1;
        result ^= x;
    }
    printf("Unpaired value (assuming all others occur exactly twice) = %d\n", result);
    return 0;
}