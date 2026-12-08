/* Problem 31: Print Pascal's triangle using binomial coefficients. */
#include <stdio.h>
int main(void) {
    int rows;
    printf("Enter number of rows (1-20): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 20)
        return 1;
    for (int i = 0; i < rows; i++) {
        unsigned long long value = 1;
        for (int s = 0; s < rows - i - 1; s++)
            printf(" ");
        for (int j = 0; j <= i; j++) {
            printf("%llu ", value);
            value = value * (unsigned long long)(i - j) / (unsigned long long)(j + 1);
        }
        putchar('\n');
    }
    return 0;
}