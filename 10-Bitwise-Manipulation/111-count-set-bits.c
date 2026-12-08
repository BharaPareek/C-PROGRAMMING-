#include <stdio.h>
int main(void) {
    unsigned int n;
    if (scanf("%u", &n) != 1)
        return 1;
    unsigned int x = n;
    int count = 0;
    while (x) {
        x &= x - 1;
        count++;
    }
    printf("Number of set bits = %d\n", count);
    return 0;
}