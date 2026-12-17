#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char text[200];
    int i, alphabets = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL)
        return 1;

    for (i = 0; text[i] != '\0'; i++)
    {
        unsigned char ch = text[i];

        if (isalpha(ch))
            alphabets++;
        else if (isdigit(ch))
            digits++;
        else if (ispunct(ch))
            special++;
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alphabets, digits, special);
    return 0;
}
