#include <ctype.h>
#include <stdio.h>
int main(void) {
    char s[1000];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    int words = 0, in = 0;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        if (isspace((unsigned char)s[i]))
            in = 0;
        else if (!in) {
            words++;
            in = 1;
        }
    }
    printf("Word count = %d\n", words);
    return 0;
}