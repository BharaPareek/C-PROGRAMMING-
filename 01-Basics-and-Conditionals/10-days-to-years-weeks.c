/* Problem 10: Convert days into years, weeks, and remaining days.
   Uses 365 days as a simple year (leap years are not accounted for). */
#include <stdio.h>

int main(void) {
    int days;
    printf("Enter number of days: ");
    if (scanf("%d", &days) != 1 || days < 0)
        return 1;

    printf("%d year(s), %d week(s), %d day(s)\n", days / 365, (days % 365) / 7, (days % 365) % 7);
    return 0;
}