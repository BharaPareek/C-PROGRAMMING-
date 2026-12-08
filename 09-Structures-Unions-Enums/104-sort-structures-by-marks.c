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
    struct Student s[n];
    for (int i = 0; i < n; i++)
        if (scanf("%d %79s %f", &s[i].roll, s[i].name, &s[i].marks) != 3)
            return 1;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (s[j].marks < s[j + 1].marks) {
                struct Student t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
    puts("Sorted by marks (descending):");
    for (int i = 0; i < n; i++)
        printf("%d %-20s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}