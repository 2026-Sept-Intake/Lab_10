#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX_LEN 256

int main(void) {
    char str[MAX_LEN];
    int alphabets = 0;
    int digits = 0;
    int special = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }
    str[strcspn(str, "\n")] = '\0';

    for (size_t i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (isalpha(ch)) {
            alphabets++;
        } else if (isdigit(ch)) {
            digits++;
        } else if (ispunct(ch)) {
            special++;
        }
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alphabets, digits, special);

    return 0;
}
