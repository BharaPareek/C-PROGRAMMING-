#include <stdio.h>
int main(void) {
    const char *name = "sample.txt";
    FILE *fp = fopen(name, "w");
    if (!fp) {
        perror("fopen");
        return 1;
    }
    fputs("Learning file handling in C.\n", fp);
    if (fclose(fp) != 0)
        return 1;
    fp = fopen(name, "r");
    if (!fp) {
        perror("fopen");
        return 1;
    }
    int ch;
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    if (fclose(fp) != 0)
        return 1;
    return 0;
}