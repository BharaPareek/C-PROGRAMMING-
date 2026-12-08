#include <stdio.h>
struct Date {
    int day, month, year;
};
struct Employee {
    int id;
    char name[80];
    struct Date joining;
};
int main(void) {
    struct Employee e;
    if (scanf("%d %79s %d%d%d", &e.id, e.name, &e.joining.day, &e.joining.month, &e.joining.year) !=
        5)
        return 1;
    printf("ID: %d\nName: %s\nJoining date: %02d-%02d-%04d\n",
           e.id,
           e.name,
           e.joining.day,
           e.joining.month,
           e.joining.year);
    return 0;
}