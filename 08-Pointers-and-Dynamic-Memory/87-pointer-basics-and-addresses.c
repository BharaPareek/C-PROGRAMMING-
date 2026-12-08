#include <stdio.h>
int main(void) {
    int value;
    int *ptr = &value;
    printf("Enter an integer: ");
    if (scanf("%d", &value) != 1)
        return 1;
    printf("Value using variable = %d\n", value);
    printf("Address of variable = %p\n", (void *)&value);
    printf("Value using pointer = %d\n", *ptr);
    printf("Pointer stores address = %p\n", (void *)ptr);
    return 0;
}