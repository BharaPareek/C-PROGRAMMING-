#include <stdio.h>
int main(void) {
    char a[500], b[500];
    if (!fgets(a, sizeof a, stdin) || !fgets(b, sizeof b, stdin))
        return 1;
    int i = 0, j = 0;
    while (a[i] != '\0' && a[i] != '\n')
        i++;
    while (b[j] != '\0' && b[j] != '\n' && i < 499)
        a[i++] = b[j++];
    a[i] = '\0';
    printf("Concatenated: %s\n", a);
    if (b[j] != '\0' && b[j] != '\n')
        puts("Note: result was truncated to fit the destination buffer.");
    return 0;
}