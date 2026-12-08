#include <stdio.h>
int main(void) {
    char s[1000];
    int count[256] = {0}, shown[256] = {0};
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i] && s[i] != '\n'; i++)
        count[(unsigned char)s[i]]++;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (!shown[ch]) {
            if (ch == ' ')
                printf("space: %d\n", count[ch]);
            else
                printf("%c: %d\n", ch, count[ch]);
            shown[ch] = 1;
        }
    }
    return 0;
}