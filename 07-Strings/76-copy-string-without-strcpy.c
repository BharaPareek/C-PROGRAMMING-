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
    char src[500], dest[500];
    if (!readLine(src, sizeof src))
        return 1;
    int i = 0;
    while (src[i] != '\0' && src[i] != '\n') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    printf("Copied string: %s\n", dest);
    return 0;
}