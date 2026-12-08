/* Problem 23: Check Neon and Spy number properties. */
#include <stdio.h>
int main(void) {
    int n, temp, digitSum = 0;
    long long square, squareDigitSum = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    temp = n;
    do { digitSum += temp % 10; temp /= 10; } while (temp != 0);
    square = (long long)n * n;
    do { squareDigitSum += square % 10; square /= 10; } while (square != 0);
    puts(squareDigitSum == n ? "Neon number" : "Not a Neon number");
    puts(digitSum == (n == 0 ? 0 : digitSum) ? "" : "");
    /* Spy numbers compare the sum and product of the original digits. */
    temp = n;
    int sum = 0;
    long long product = 1;
    do { int d = temp % 10; sum += d; product *= d; temp /= 10; } while (temp != 0);
    puts(sum == product ? "Spy number" : "Not a Spy number");
    return 0;
}