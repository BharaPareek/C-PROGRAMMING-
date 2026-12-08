/* Problem 4: Check whether a year is a leap year. */
#include <stdio.h>

int main(void) {
    int year;
    printf("Enter a year: ");
    if (scanf("%d", &year) != 1 || year <= 0) {
        puts("Please enter a positive year.");
        return 1;
    }

    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        puts("Leap year");
    else
        puts("Not a leap year");
    return 0;
}