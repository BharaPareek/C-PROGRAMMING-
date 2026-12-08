#include <stdio.h>
typedef struct {
    char name[80];
    int age;
} Person;
int main(void) {
    Person p;
    if (scanf("%79s%d", p.name, &p.age) != 2 || p.age < 0)
        return 1;
    printf("Name: %s\nAge: %d\n", p.name, p.age);
    return 0;
}