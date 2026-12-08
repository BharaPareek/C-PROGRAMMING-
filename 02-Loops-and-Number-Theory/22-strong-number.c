/* Problem 22: Check whether a number equals the sum of digit factorials. */
#include <stdio.h>
int factorial(int n) {
    int f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}
int main(void) {
    int n, temp, sum = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    temp = n;
    do {
        sum += factorial(temp % 10);
        temp /= 10;
    } while (temp != 0);
    puts(sum == n ? "Strong number" : "Not a strong number");
    return 0;
}