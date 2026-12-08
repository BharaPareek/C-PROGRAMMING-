/* Problem 47: Solve the Josephus problem recursively.
   People are numbered 1..n; every k-th person is eliminated. */
#include <stdio.h>
int josephus(int n, int k) {
    if (n == 1)
        return 0;
    return (josephus(n - 1, k) + k) % n;
}
int main(void) {
    int n, k;
    printf("Enter number of people and elimination interval: ");
    if (scanf("%d %d", &n, &k) != 2 || n < 1 || k < 1)
        return 1;
    printf("Safe position (1-based) = %d\n", josephus(n, k) + 1);
    return 0;
}