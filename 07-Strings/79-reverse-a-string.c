#include <stdio.h>
int main(void) {
    char s[500];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    int n = 0;
    while (s[n] && s[n] != '\n')
        n++;
    for (int i = 0, j = n - 1; i < j; i++, j--) {
        char t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
    s[n] = '\0';
    printf("Reversed: %s\n", s);
    return 0;
}