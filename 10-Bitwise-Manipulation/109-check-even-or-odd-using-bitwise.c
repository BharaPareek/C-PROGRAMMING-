#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    printf("%d is %s\n", n, (n & 1) ? "odd" : "even");
    return 0;
}