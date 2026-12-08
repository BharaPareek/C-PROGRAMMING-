#include <stdio.h>
void show(int a[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
}
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    int o[n ? n : 1], a[n ? n : 1];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &o[i]) != 1)
            return 1;
    for (int i = 0; i < n; i++)
        a[i] = o[i];
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
    printf("Bubble: ");
    show(a, n);
    for (int i = 0; i < n; i++)
        a[i] = o[i];
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[m])
                m = j;
        int t = a[i];
        a[i] = a[m];
        a[m] = t;
    }
    printf("Selection: ");
    show(a, n);
    for (int i = 0; i < n; i++)
        a[i] = o[i];
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
    printf("Insertion: ");
    show(a, n);
    return 0;
}