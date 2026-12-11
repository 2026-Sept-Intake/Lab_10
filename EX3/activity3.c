#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char text[100];
    int alphabets = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    for (int i = 0; text[i] != '\0'; i++) {
        if (isalpha(text[i])) {
            alphabets++;
        } else if (isdigit(text[i])) {
            digits++;
        } else if (ispunct(text[i])) {
            special++;
        }
    }

    printf("Alphabets: %d\n", alphabets);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);

    return 0;
}
