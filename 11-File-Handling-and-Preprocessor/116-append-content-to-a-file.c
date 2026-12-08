#include <stdio.h>
int main(void) {
    FILE *fp = fopen("sample.txt", "a");
    if (!fp) {
        perror("fopen");
        return 1;
    }
    if (fputs("This line was appended.\n", fp) == EOF) {
        fclose(fp);
        return 1;
    }
    if (fclose(fp) != 0)
        return 1;
    puts("Content appended to sample.txt");
    return 0;
}