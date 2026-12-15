#include <ctype.h>
#include <stdio.h>
#include <string.h>


int main(void)
{
    char text[100];
    int alphabets = 0;
    int digits = 0;
    int special = 0;

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL)
    {
        return 1;
    }
    text[strcspn(text, "\n")] = '\0';

    for (size_t i = 0; i < strlen(text); i++)
    {
        unsigned char ch = (unsigned char)text[i];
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
