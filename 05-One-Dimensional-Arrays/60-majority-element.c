#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    int a[n], candidate = 0, votes = 0;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    for (int i = 0; i < n; i++) {
        if (votes == 0)
            candidate = a[i], votes = 1;
        else if (a[i] == candidate)
            votes++;
        else
            votes--;
    }
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == candidate)
            count++;
    if (count > n / 2)
        printf("Majority element=%d\n", candidate);
    else
        puts("No majority element");
    return 0;
}