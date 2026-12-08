#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int a[n ? n : 1], found = 0;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    for (int i = 0; i < n; i++) {
        int c = 0;
        for (int j = 0; j < n; j++)
            if (a[i] == a[j])
                c++;
        if (c == 1) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found)
        printf("No unique elements");
    puts("");
    return 0;
}