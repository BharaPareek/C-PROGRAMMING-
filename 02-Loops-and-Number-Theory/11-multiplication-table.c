/* Problem 11: Print the multiplication table of an integer. */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1)
        return 1;
    for (int i = 1; i <= 10; i++)
        printf("%d x %d = %lld\n", n, i, (long long)n * i);
    return 0;
}