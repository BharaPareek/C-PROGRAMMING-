#include <stdio.h>
int main(void) {
    char s[1000];
    int count[256] = {0};
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i] && s[i] != '\n'; i++)
        count[(unsigned char)s[i]]++;
    for (int i = 0; s[i] && s[i] != '\n'; i++)
        if (count[(unsigned char)s[i]] == 1) {
            printf("First non-repeating character: %c\n", s[i]);
            return 0;
        }
    puts("No non-repeating character found");
    return 0;
}