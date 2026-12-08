#include <stdio.h>
int *find_larger(int *a, int *b) {
    return (*a >= *b) ? a : b;
}
int main(void) {
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    int *larger = find_larger(&a, &b);
    printf("Larger value = %d\n", *larger);
    return 0;
}