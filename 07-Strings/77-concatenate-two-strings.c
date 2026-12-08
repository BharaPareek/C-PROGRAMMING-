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