
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str[100];
    int alphabets = 0;
    int digits = 0;
    int special = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)str[i]))
        {
            alphabets++;
        }
        else if (isdigit((unsigned char)str[i]))
        {
            digits++;
        }
        else if (ispunct((unsigned char)str[i]))
        {
            special++;
        }
    }

    printf("Alphabets: %d\n", alphabets);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);

    return 0;
}
