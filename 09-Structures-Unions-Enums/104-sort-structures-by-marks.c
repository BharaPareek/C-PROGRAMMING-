/* Problem 104: Sort student structures by marks in descending order. */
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

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (students[j].marks < students[j + 1].marks) {
                struct Student temporary = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temporary;
            }
        }
    }

    puts("Sorted by marks (descending):");
    for (int i = 0; i < n; i++)
        printf("%d %-20s %.2f\n",
               students[i].roll, students[i].name, students[i].marks);
    return 0;
}
