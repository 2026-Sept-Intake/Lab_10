#include <stdio.h>
#include <ctype.h>

int main()
{
    char text[100];
    int i, alphabets = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    for (i = 0; text[i] != '\0'; i++)
    {
        if (isalpha(text[i]))
        {
            alphabets++;
        }
        else if (isdigit(text[i]))
        {
            digits++;
        }
        else if (ispunct(text[i]))
        {
            special++;
        }
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n",
           alphabets, digits, special);

    return 0;
}
