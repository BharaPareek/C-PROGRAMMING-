/* Problem 100: Store and display an array of student structures. */
#include <stdio.h>

struct Student {
    int roll;
    char name[80];
    float marks;
};

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100)
        return 1;

    struct Student students[100];
    for (int i = 0; i < n; i++) {
        if (scanf("%d %79s %f", &students[i].roll,
                  students[i].name, &students[i].marks) != 3)
            return 1;
    }

    puts("Student records:");
    for (int i = 0; i < n; i++)
        printf("%d %-20s %.2f\n",
               students[i].roll, students[i].name, students[i].marks);
    return 0;
}
