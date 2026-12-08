/* Problem 3: Classify a character as vowel, consonant, digit, or special. */
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char ch;
    printf("Enter one character: ");
    if (scanf(" %c", &ch) != 1)
        return 1;

    if (isalpha((unsigned char)ch)) {
        char lower = (char)tolower((unsigned char)ch);
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
            puts("Vowel");
        else
            puts("Consonant");
    } else if (isdigit((unsigned char)ch)) {
        puts("Digit");
    } else {
        puts("Special character");
    }
    return 0;
}