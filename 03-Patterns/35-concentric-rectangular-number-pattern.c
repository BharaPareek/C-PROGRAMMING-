/* Problem 35: Print a concentric rectangular number pattern.
   Example for n=3:
   33333
   32223
   32123
   32223
   33333 */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter pattern size (1-9): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 9)
        return 1;
    int size = 2 * n - 1;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top = i, left = j, bottom = size - 1 - i, right = size - 1 - j;
            int layer = top;
            if (left < layer)
                layer = left;
            if (bottom < layer)
                layer = bottom;
            if (right < layer)
                layer = right;
            printf("%d", n - layer);
        }
        putchar('\n');
    }
    return 0;
}