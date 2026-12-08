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
    char first[500], second[500];
    if (!readLine(first, sizeof first) || !readLine(second, sizeof second))
        return 1;

    size_t firstLength = 0, secondLength = 0;
    while (first[firstLength] != '\0')
        firstLength++;
    while (second[secondLength] != '\0')
        secondLength++;

    if (firstLength + secondLength >= sizeof first) {
        puts("Concatenated string is too long for the destination buffer.");
        return 1;
    }

    for (size_t i = 0; i < secondLength; i++)
        first[firstLength + i] = second[i];
    first[firstLength + secondLength] = '\0';

    printf("Concatenated: %s\n", first);
    return 0;
}
