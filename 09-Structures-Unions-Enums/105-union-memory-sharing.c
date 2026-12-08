#include <stdio.h>
#include <string.h>
union Data {
    int integer;
    float decimal;
    char text[20];
};
int main(void) {
    union Data d;
    d.integer = 25;
    printf("Integer: %d\n", d.integer);
    d.decimal = 3.5f;
    printf("Float: %.1f\n", d.decimal);
    strcpy(d.text, "C language");
    printf("Text: %s\n", d.text);
    printf("Union size: %zu bytes\n", sizeof d);
    puts("Only the most recently assigned member is valid.");
    return 0;
}