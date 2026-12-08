/* Problem 117: Count lines, words, and bytes in sample.txt. */
#include <ctype.h>
#include <stdio.h>

int main(void) {
    FILE *file = fopen("sample.txt", "rb");
    if (file == NULL) {
        perror("sample.txt");
        return 1;
    }

    unsigned long long characters = 0, words = 0, lines = 0;
    int character;
    int inWord = 0;
    int lastCharacter = EOF;

    while ((character = fgetc(file)) != EOF) {
        characters++;
        if (character == '\\n')
            lines++;

        if (isspace((unsigned char)character)) {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }
        lastCharacter = character;
    }

    if (ferror(file)) {
        perror("Reading sample.txt");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Closing sample.txt");
        return 1;
    }

    if (characters > 0 && lastCharacter != '\\n')
        lines++;

    printf("Characters=%llu\\nWords=%llu\\nLines=%llu\\n",
           characters, words, lines);
    return 0;
}
