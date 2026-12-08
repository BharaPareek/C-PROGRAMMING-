#include <stdio.h>
int main(void) {
    unsigned int n;
    if (scanf("%u", &n) != 1)
        return 1;
    puts(n && !(n & (n - 1)) ? "Power of two" : "Not a power of two");
    return 0;
}