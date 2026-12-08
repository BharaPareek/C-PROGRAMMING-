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
    char a[500], b[500];
    if (!readLine(a, sizeof a) || !readLine(b, sizeof b))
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