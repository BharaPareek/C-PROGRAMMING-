/* Problem 15: Check whether a non-negative integer is a palindrome. */
#include <limits.h>
#include <stdio.h>

int main(void) {
    unsigned long long number, original, reversed = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &number) != 1)
        return 1;

    original = number;
    do {
        unsigned int digit = (unsigned int)(number % 10ULL);
        if (reversed > (ULLONG_MAX - digit) / 10ULL) {
            puts("Reversed value is outside the supported range.");
            return 1;
        }
        reversed = reversed * 10ULL + digit;
        number /= 10ULL;
    } while (number != 0);

    puts(original == reversed ? "Palindrome" : "Not a palindrome");
    return 0;
}
