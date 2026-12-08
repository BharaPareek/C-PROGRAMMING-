#include <stdio.h>
enum Day { MON = 1, TUE, WED, THU, FRI, SAT, SUN };
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < MON || n > SUN)
        return 1;
    enum Day day = (enum Day)n;
    const char *names[] = {
        "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    printf("%s\n", names[day - 1]);
    return 0;
}