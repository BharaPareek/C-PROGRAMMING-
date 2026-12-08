/* Problem 15: Check whether a non-negative integer is a palindrome. */
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char input[128], *end;
    if (scanf("%127s", input) != 1 || input[0] == '-') {
        puts("Enter a non-negative integer.");
        return 1;
    }

    errno = 0;
    unsigned long long number = strtoull(input, &end, 10);
    if (errno == ERANGE || end == input || *end != '\0') {
        puts("Invalid or out-of-range integer.");
        return 1;
    }

    unsigned long long original = number, reversed = 0;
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
