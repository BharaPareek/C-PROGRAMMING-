#include <ctype.h>
#include <stdio.h>
int main(void) {
    char s[500];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    int n = 0;
    while (s[n] && s[n] != '\n')
        n++;
    int i = 0, j = n - 1, ok = 1;
    while (i < j) {
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j])) {
            ok = 0;
            break;
        }
        i++;
        j--;
    }
    puts(ok ? "Palindrome (case-insensitive)" : "Not a palindrome");
    return 0;
}