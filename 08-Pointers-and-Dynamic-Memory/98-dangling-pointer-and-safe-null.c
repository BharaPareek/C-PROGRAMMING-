#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int *p = malloc(sizeof *p);
    if (!p)
        return 1;
    *p = 25;
    printf("Allocated value = %d\n", *p);
    free(p);
    p = NULL;
    if (p == NULL)
        puts("Pointer set to NULL after free; it is not dereferenced.");
    return 0;
}