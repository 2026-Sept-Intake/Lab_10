#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char text[200];
    int alphabets = 0;
    int digits = 0;
    int specials = 0;
    int i;

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL)
        return 1;
    text[strcspn(text, "\n")] = '\0';

    for (i = 0; text[i] != '\0'; i++)
    {
        unsigned char ch = text[i];

        if (isalpha(ch))
            alphabets++;
        else if (isdigit(ch))
            digits++;
        else if (ispunct(ch))
            specials++;
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alphabets, digits, specials);

    return 0;
}
