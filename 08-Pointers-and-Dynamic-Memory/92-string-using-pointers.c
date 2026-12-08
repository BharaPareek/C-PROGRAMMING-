#include <stdio.h>
int main(void) {
    char s[500];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    char *p = s;
    int len = 0;
    while (*p && *p != '\n') {
        putchar(*p);
        p++;
        len++;
    }
    printf("\nLength using pointer traversal = %d\n", len);
    return 0;
}