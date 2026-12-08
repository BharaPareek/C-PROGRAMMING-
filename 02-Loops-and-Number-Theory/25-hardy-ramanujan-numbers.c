/* Problem 25: Find numbers up to N expressible as two positive cubes
   in at least two distinct ways. This beginner-friendly search is limited
   to modest N to keep runtime and arithmetic predictable. */
#include <stdio.h>

int main(void) {
    int n;
    int found = 0;
    printf("Enter upper limit N (2-1000000): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000000) {
        puts("Please enter a limit from 2 to 1000000.");
        return 1;
    }

    for (int value = 2; value <= n; value++) {
        int ways = 0;
        for (int a = 1; a * a * a < value; a++) {
            int cubeA = a * a * a;
            for (int b = a + 1; cubeA + b * b * b <= value; b++) {
                if (cubeA + b * b * b == value)
                    ways++;
            }
        }
        if (ways >= 2) {
            printf("%d has at least two representations\n", value);
            found = 1;
        }
    }

    if (!found)
        puts("No such numbers found within this limit.");
    return 0;
}
