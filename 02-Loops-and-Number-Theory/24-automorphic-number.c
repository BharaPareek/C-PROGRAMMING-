/* Problem 24: Check whether n squared ends with the digits of n.
   The input is bounded so the square and decimal modulus fit in long long. */
#include <stdio.h>

int main(void) {
    long long number, square, divisor = 1, temp;

    printf("Enter a non-negative integer (0 to 3037000499): ");
    if (scanf("%lld", &number) != 1 || number < 0 || number > 3037000499LL) {
        puts("Input is outside the supported range.");
        return 1;
    }

    temp = number;
    do {
        divisor *= 10;
        temp /= 10;
    } while (temp != 0);

    square = number * number;
    puts(square % divisor == number ? "Automorphic number" : "Not an automorphic number");
    return 0;
}
