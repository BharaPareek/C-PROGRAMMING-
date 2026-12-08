/* Problem 19: Generate the first N Fibonacci terms iteratively. */
#include <limits.h>
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long a = 0, b = 1;
    printf("Enter number of terms (1-94): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 94)
        return 1;
    for (int i = 0; i < n; i++) {
        printf("%llu ", a);
        if (i + 1 < n) {
            if (ULLONG_MAX - a < b) {
                puts("\nValue limit reached.");
                break;
            }
            unsigned long long next = a + b;
            a = b;
            b = next;
        }
    }
    putchar('\n');
    return 0;
}