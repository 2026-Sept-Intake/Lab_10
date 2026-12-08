#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    int i;
    int alphabets = 0, digits = 0, special = 0;

    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalpha(str[i]))
        {
            alphabets++;
        }
        else if (isdigit(str[i]))
        {
            digits++;
        }
        else if (ispunct(str[i]))
        {
            special++;
        }
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n",
           alphabets, digits, special);

    return 0;
}
