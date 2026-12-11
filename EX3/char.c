#include <stdio.h>
#include <ctype.h>

int main(void) {
    char str[256];
    int alphabets = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];

        if (isalpha(ch)) {
            alphabets++;
        } else if (isdigit(ch)) {
            digits++;
        } else if (ispunct(ch)) {
            special++;
        }
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n",
           alphabets, digits, special);

    return 0;
}
