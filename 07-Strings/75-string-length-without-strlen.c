#include <stdio.h>
int main(void) {
    char s[500];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    int len = 0;
    while (s[len] != '\0' && s[len] != '\n')
        len++;
    printf("Length = %d\n", len);
    return 0;
}