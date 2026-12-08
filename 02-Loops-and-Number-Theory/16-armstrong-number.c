/* Problem 16: Check an Armstrong number for any digit count. */
#include <math.h>
#include <stdio.h>
int main(void) {
    long long n, temp, sum = 0;
    int digits = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &n) != 1 || n < 0)
        return 1;
    temp = n;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);
    temp = n;
    do {
        int digit = (int)(temp % 10);
        sum += (long long)round(pow(digit, digits));
        temp /= 10;
    } while (temp != 0);
    puts(sum == n ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
/* Compile: gcc 16-armstrong-number.c -o armstrong -lm */