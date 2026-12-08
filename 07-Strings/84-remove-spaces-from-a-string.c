#include <ctype.h>
#include <stdio.h>
int main(void) {
    char s[1000];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    int w = 0;
    for (int r = 0; s[r] && s[r] != '\n'; r++)
        if (!isspace((unsigned char)s[r]))
            s[w++] = s[r];
    s[w] = '\0';
    printf("Without whitespace: %s\n", s);
    return 0;
}