#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int i, alphabets = 0, digits = 0, specials = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        unsigned char ch = str[i];

        if (isalpha(ch)) {
            alphabets++;
        } else if (isdigit(ch)) {
            digits++;
        } else if (ispunct(ch)) {
            specials++;
        }
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n",
           alphabets, digits, specials);

    return 0;
}
