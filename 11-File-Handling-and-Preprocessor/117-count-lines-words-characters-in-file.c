#include <ctype.h>
#include <stdio.h>
int main(void) {
    FILE *fp = fopen("sample.txt", "r");
    if (!fp) {
        perror("sample.txt");
        return 1;
    }
    long chars = 0, words = 0, lines = 0;
    int ch, inWord = 0, last = -1;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n')
            lines++;
        if (isspace((unsigned char)ch))
            inWord = 0;
        else if (!inWord) {
            words++;
            inWord = 1;
        }
        last = ch;
    }
    if (fclose(fp) != 0)
        return 1;
    if (chars > 0 && last != '\n')
        lines++;
    printf("Characters=%ld\nWords=%ld\nLines=%ld\n", chars, words, lines);
    return 0;
}