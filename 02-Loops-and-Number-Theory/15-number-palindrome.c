/* Problem 15: Check whether a non-negative integer is a palindrome. */
#include <stdio.h>
int main(void) {
    long long n, original, reversed = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &n) != 1 || n < 0)
        return 1;
    original = n;
    do {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    } while (n != 0);
    puts(original == reversed ? "Palindrome" : "Not a palindrome");
    return 0;
}