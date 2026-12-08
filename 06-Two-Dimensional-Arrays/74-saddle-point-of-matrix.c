#include <stdio.h>
int main(void) {
    int r, c, found = 0;
    if (scanf("%d%d", &r, &c) != 2 || r <= 0 || c <= 0)
        return 1;
    int a[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    for (int i = 0; i < r; i++) {
        int minCol = 0;
        for (int j = 1; j < c; j++)
            if (a[i][j] < a[i][minCol])
                minCol = j;
        int isMax = 1;
        for (int k = 0; k < r; k++)
            if (a[k][minCol] > a[i][minCol])
                isMax = 0;
        if (isMax) {
            printf("Saddle point %d at row %d, column %d (0-based)\n", a[i][minCol], i, minCol);
            found = 1;
        }
    }
    if (!found)
        puts("No saddle point found");
    return 0;
}