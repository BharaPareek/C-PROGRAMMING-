#include <stdio.h>
int main(void) {
    int a[3] = {10, 20, 30};
    int *ptrs[3] = {&a[0], &a[1], &a[2]};
    int (*p)[3] = &a;
    puts("Array of pointers:");
    for (int i = 0; i < 3; i++)
        printf("%d ", *ptrs[i]);
    printf("\nPointer to whole array: ");
    for (int i = 0; i < 3; i++)
        printf("%d ", (*p)[i]);
    puts("");
    return 0;
}