#include <stdio.h>
int add(int a, int b) {
    return a + b;
}
int sub(int a, int b) {
    return a - b;
}
int mul(int a, int b) {
    return a * b;
}
int main(void) {
    int a, b, choice;
    if (scanf("%d%d%d", &a, &b, &choice) != 3)
        return 1;
    int (*operation)(int, int) = NULL;
    if (choice == 1)
        operation = add;
    else if (choice == 2)
        operation = sub;
    else if (choice == 3)
        operation = mul;
    else {
        puts("Choose 1=add, 2=subtract, 3=multiply");
        return 1;
    }
    printf("Result = %d\n", operation(a, b));
    return 0;
}