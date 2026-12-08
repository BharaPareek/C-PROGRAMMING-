/* Problem 115: Create a text file, write to it, and read it back. */
#include <stdio.h>

int main(void) {
    const char *filename = "sample.txt";
    FILE *file = fopen(filename, "w");
    if (!file) {
        perror(filename);
        return 1;
    }

    if (fputs("Learning file handling in C.\n", file) == EOF) {
        perror("Writing to file");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Closing file after writing");
        return 1;
    }

    file = fopen(filename, "r");
    if (!file) {
        perror(filename);
        return 1;
    }

    int character;
    while ((character = fgetc(file)) != EOF)
        putchar(character);

    if (ferror(file)) {
        perror("Reading file");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Closing file after reading");
        return 1;
    }
    return 0;
}
