/* Problem 44: Solve Tower of Hanoi recursively.
   The number of moves is 2^n - 1, so keep n modest. */
#include <stdio.h>
void hanoi(int n, char from, char to, char auxiliary) {
    if (n == 0)
        return;
    hanoi(n - 1, from, auxiliary, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, auxiliary, to, from);
}
int main(void) {
    int n;
    printf("Enter number of disks (1-15): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 15)
        return 1;
    hanoi(n, 'A', 'C', 'B');
    return 0;
}