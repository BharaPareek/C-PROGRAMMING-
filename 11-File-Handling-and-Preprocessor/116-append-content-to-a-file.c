/* Problem 116: Append a line to sample.txt. */
#include <stdio.h>

int main(void) {
    FILE *file = fopen("sample.txt", "a");
    if (file == NULL) {
        perror("sample.txt");
        return 1;
    }

    if (fputs("This line was appended.\n", file) == EOF) {
        perror("Writing to sample.txt");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Closing sample.txt");
        return 1;
    }

    puts("Content appended to sample.txt");
    return 0;
}
