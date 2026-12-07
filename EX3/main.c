#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 1000

int main(void)
{
    char text[MAX_LENGTH];
    int alphabetic = 0;
    int digits = 0;
    int special = 0;

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        fprintf(stderr, "Could not read the string.\n");
        return 1;
    }

    text[strcspn(text, "\n")] = '\0';
    for (const unsigned char *character = (const unsigned char *)text;
         *character != '\0'; character++) {
        if (isalpha(*character)) {
            alphabetic++;
        } else if (isdigit(*character)) {
            digits++;
        } else if (ispunct(*character)) {
            special++;
        }
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n",
           alphabetic, digits, special);
    return 0;
}
