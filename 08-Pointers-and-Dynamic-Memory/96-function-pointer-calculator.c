/* Problem 96: Use a function pointer to select a calculator operation. */
#include <stdio.h>

long long add(int a, int b) {
    return (long long)a + b;
}
long long subtract(int a, int b) {
    return (long long)a - b;
}
long long multiply(int a, int b) {
    return (long long)a * b;
}

int main(void) {
    int a, b, choice;
    if (scanf("%d%d%d", &a, &b, &choice) != 3)
        return 1;

    long long (*operation)(int, int) = NULL;
    if (choice == 1)
        operation = add;
    else if (choice == 2)
        operation = subtract;
    else if (choice == 3)
        operation = multiply;
    else {
        puts("Choose 1=add, 2=subtract, 3=multiply.");
        return 1;
    }

    printf("Result = %lld\n", operation(a, b));
    return 0;
}
