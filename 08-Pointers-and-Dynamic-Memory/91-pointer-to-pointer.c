#include <stdio.h>
int main(void) {
    int value = 42;
    int *p = &value;
    int **pp = &p;
    printf("Value = %d\n", value);
    printf("Through pointer = %d\n", *p);
    printf("Through pointer to pointer = %d\n", **pp);
    printf("Address of pointer = %p\n", (void *)pp);
    return 0;
}