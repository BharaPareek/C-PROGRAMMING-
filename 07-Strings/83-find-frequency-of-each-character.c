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
    int count[256] = {0}, shown[256] = {0};
    if (!readLine(s, sizeof s))
        return 1;
    for (int i = 0; s[i] && s[i] != '\n'; i++)
        count[(unsigned char)s[i]]++;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (!shown[ch]) {
            if (ch == ' ')
                printf("space: %d\n", count[ch]);
            else
                printf("%c: %d\n", ch, count[ch]);
            shown[ch] = 1;
        }
    }
    return 0;
}