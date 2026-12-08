#include <ctype.h>
#include <stdio.h>
int main(void) {
    char s[1000];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    int v = 0, c = 0, d = 0, sp = 0;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (isalpha(ch)) {
            char x = (char)tolower(ch);
            if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u')
                v++;
            else
                c++;
        } else if (isdigit(ch))
            d++;
        else if (isspace(ch))
            sp++;
    }
    printf("Vowels=%d\nConsonants=%d\nDigits=%d\nWhitespace characters=%d\n", v, c, d, sp);
    return 0;
}