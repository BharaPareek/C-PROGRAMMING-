/* Problem 13: Count digits in an integer (zero has one digit). */
#include <stdio.h>
int main(void) {
    long long n;
    int count = 0;
    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1)
        return 1;
    if (n == 0)
        count = 1;
    while (n != 0) {
        count++;
        n /= 10;
    }
    printf("Number of digits: %d\n", count);
    return 0;
}