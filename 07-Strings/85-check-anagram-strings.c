#include <ctype.h>
#include <stdio.h>
int main(void) {
    char a[1000], b[1000];
    int count[256] = {0};
    if (!fgets(a, sizeof a, stdin) || !fgets(b, sizeof b, stdin))
        return 1;
    for (int i = 0; a[i] && a[i] != '\n'; i++) {
        unsigned char x = (unsigned char)a[i];
        if (!isspace(x))
            count[tolower(x)]++;
    }
    for (int i = 0; b[i] && b[i] != '\n'; i++) {
        unsigned char x = (unsigned char)b[i];
        if (!isspace(x))
            count[tolower(x)]--;
    }
    int ok = 1;
    for (int i = 0; i < 256; i++)
        if (count[i])
            ok = 0;
    puts(ok ? "Anagrams (case-insensitive; whitespace ignored)" : "Not anagrams");
    return 0;
}