/* Problem 5: Electricity bill using progressive unit slabs.
   Example slabs: first 100 units at 1.50, next 100 at 2.50,
   next 300 at 4.00, and units above 500 at 6.00. */
#include <stdio.h>

int main(void) {
    double units, bill = 0.0;
    printf("Enter electricity units consumed: ");
    if (scanf("%lf", &units) != 1 || units < 0)
        return 1;

    if (units > 500) {
        bill += (units - 500) * 6.00;
        units = 500;
    }
    if (units > 200) {
        bill += (units - 200) * 4.00;
        units = 200;
    }
    if (units > 100) {
        bill += (units - 100) * 2.50;
        units = 100;
    }
    bill += units * 1.50;

    printf("Energy charge: %.2f\n", bill);
    puts("Note: Rates are illustrative; replace them with your local tariff.");
    return 0;
}