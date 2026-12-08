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
    char a[1000], b[1000];
    int count[256] = {0};
    if (!readLine(a, sizeof a) || !readLine(b, sizeof b))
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