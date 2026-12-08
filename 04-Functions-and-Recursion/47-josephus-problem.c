/* Problem 47: Solve the Josephus problem iteratively.
   The result is displayed using a 1-based position. */
#include <stdio.h>

int main(void) {
    unsigned long long people, step;
    printf("Enter number of people and elimination step: ");
    if (scanf("%llu%llu", &people, &step) != 2 ||
        people == 0 || step == 0 || people > 10000000ULL) {
        puts("Enter positive values; the number of people must not exceed 10000000.");
        return 1;
    }

    unsigned long long survivor = 0;
    for (unsigned long long size = 2; size <= people; size++) {
        unsigned long long offset = step % size;
        /* Compute (survivor + offset) % size without unsigned overflow. */
        if (offset != 0 && survivor >= size - offset)
            survivor -= size - offset;
        else
            survivor += offset;
    }

    printf("Safe position (1-based) = %llu\n", survivor + 1);
    return 0;
}
