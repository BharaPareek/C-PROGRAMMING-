/* Problem 25: Find numbers representable as a sum of two positive cubes
   in at least two distinct ways. Pair sums are generated only once. */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int limit;
    printf("Enter upper limit N (2-1000000): ");
    if (scanf("%d", &limit) != 1 || limit < 2 || limit > 1000000) {
        puts("Please enter a limit from 2 to 1000000.");
        return 1;
    }

    unsigned char *ways = calloc((size_t)limit + 1, sizeof *ways);
    if (!ways) {
        perror("calloc");
        return 1;
    }

    for (int a = 1; a * a * a <= limit; a++) {
        int cube_a = a * a * a;
        for (int b = a + 1; cube_a + b * b * b <= limit; b++) {
            int sum = cube_a + b * b * b;
            if (ways[sum] < 2)
                ways[sum]++;
        }
    }

    int found = 0;
    for (int value = 2; value <= limit; value++) {
        if (ways[value] >= 2) {
            printf("%d has at least two representations\n", value);
            found = 1;
        }
    }
    if (!found)
        puts("No such numbers found within this limit.");

    free(ways);
    return 0;
}
