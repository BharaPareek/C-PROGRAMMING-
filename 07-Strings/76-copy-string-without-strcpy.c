#include <stdio.h>
int main(void) {
    char src[500], dest[500];
    if (!fgets(src, sizeof src, stdin))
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