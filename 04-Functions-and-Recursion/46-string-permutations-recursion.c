/* Problem 46: Print distinct permutations of a short input string. */
#include <stdio.h>
#include <string.h>
#define MAX_LENGTH 8

void swap(char *a, char *b) {
    char t = *a;
    *a = *b;
    *b = t;
}
void permute(char s[], int start, int end) {
    if (start == end) {
        puts(s);
        return;
    }
    int used[256] = {0};
    for (int i = start; i <= end; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (used[ch])
            continue;
        used[ch] = 1;
        swap(&s[start], &s[i]);
        permute(s, start + 1, end);
        swap(&s[start], &s[i]);
    }
}
int main(void) {
    char s[MAX_LENGTH + 2];
    printf("Enter a string (up to %d characters, no spaces): ", MAX_LENGTH);
    if (scanf("%8s", s) != 1)
        return 1;
    permute(s, 0, (int)strlen(s) - 1);
    return 0;
}