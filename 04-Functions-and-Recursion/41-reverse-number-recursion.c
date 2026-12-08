/* Problem 41: Reverse a non-negative integer using recursion. */
#include <stdio.h>
long long reverseHelper(long long n, long long reversed) {
    if (n == 0)
        return reversed;
    return reverseHelper(n / 10, reversed * 10 + n % 10);
}
int main(void) {
    long long n;
    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &n) != 1 || n < 0)
        return 1;
    printf("Reversed number: %lld\n", reverseHelper(n, 0));
    return 0;
}