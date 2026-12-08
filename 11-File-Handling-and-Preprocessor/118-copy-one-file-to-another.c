#include <stdio.h>
int main(void) {
    FILE *src = fopen("source.txt", "rb");
    if (!src) {
        perror("source.txt");
        return 1;
    }
    FILE *dst = fopen("copy.txt", "wb");
    if (!dst) {
        perror("copy.txt");
        fclose(src);
        return 1;
    }
    int ch, ok = 1;
    while ((ch = fgetc(src)) != EOF)
        if (fputc(ch, dst) == EOF) {
            ok = 0;
            break;
        }
    if (ferror(src))
        ok = 0;
    if (fclose(src) != 0)
        ok = 0;
    if (fclose(dst) != 0)
        ok = 0;
    if (!ok) {
        puts("File copy failed");
        return 1;
    }
    puts("Copied source.txt to copy.txt");
    return 0;
}