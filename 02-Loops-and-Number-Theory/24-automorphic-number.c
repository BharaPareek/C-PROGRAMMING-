/* Problem 24: Check whether n squared ends with the digits of n. */
#include <stdio.h>
int main(void) {
    long long n, square, divisor = 1, temp;
    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &n) != 1 || n < 0)
        return 1;
    temp = n;
    do {
        divisor *= 10;
        temp /= 10;
    } while (temp != 0);
    square = n * n;
    puts(square % divisor == n ? "Automorphic number" : "Not an automorphic number");
    return 0;
}