#include <ctype.h>
#include <stdio.h>

/* Read one complete line; reject input that does not fit the destination. */
static int readLine(char *buffer, size_t capacity) {
    if (capacity < 2 || fgets(buffer, (int)capacity, stdin) == NULL)
        return 0;
    size_t length = 0;
    while (buffer[length] != '\0' && buffer[length] != '\n')
        length++;
    if (buffer[length] == '\n') {
        buffer[length] = '\0';
        if (length > 0 && buffer[length - 1] == '\r')
            buffer[length - 1] = '\0';
        return 1;
    }
    if (feof(stdin))
        return 1;
    int character = getchar();
    if (character == '\n' || character == EOF)
        return 1;
    while (character != '\n' && character != EOF)
        character = getchar();
    puts("Input line is too long.");
    return 0;
}
int main(void) {
    char s[1000];
    if (!readLine(s, sizeof s))
        return 1;
    int w = 0;
    for (int r = 0; s[r] && s[r] != '\n'; r++)
        if (!isspace((unsigned char)s[r]))
            s[w++] = s[r];
    s[w] = '\0';
    printf("Without whitespace: %s\n", s);
    return 0;
}