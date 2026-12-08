/* Problem 23: Check Neon and Spy number properties. */
#include <stdio.h>

int main(void) {
    int n, temp, digitSum = 0;
    long long square, squareDigitSum = 0, digitProduct = 1;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;

    temp = n;
    do {
        int digit = temp % 10;
        digitSum += digit;
        digitProduct *= digit;
        temp /= 10;
    } while (temp != 0);

    square = (long long)n * n;
    do {
        squareDigitSum += square % 10;
        square /= 10;
    } while (square != 0);

    puts(squareDigitSum == n ? "Neon number" : "Not a Neon number");
    puts(digitSum == digitProduct ? "Spy number" : "Not a Spy number");
    return 0;
}