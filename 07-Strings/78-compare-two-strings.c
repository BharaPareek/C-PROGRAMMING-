#include <stdio.h>
int main(void) {
    char a[500], b[500];
    if (!fgets(a, sizeof a, stdin) || !fgets(b, sizeof b, stdin))
        return 1;
    int i = 0;
    while (a[i] && a[i] != '\n' && b[i] && b[i] != '\n' && a[i] == b[i])
        i++;
    int x = (a[i] == '\n' || a[i] == '\0') ? 0 : a[i],
        y = (b[i] == '\n' || b[i] == '\0') ? 0 : b[i];
    if (x == y)
        puts("Strings are equal");
    else if (x < y)
        puts("First string is lexicographically smaller");
    else
        puts("First string is lexicographically greater");
    return 0;
}