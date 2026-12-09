#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(void)
{
    char input[100];
    int i;
    int alphabets = 0;
    int digits = 0;
    int special = 0;

    printf("Enter a string: ");
    fgets(input, sizeof(input), stdin);

    input[strcspn(input, "\n")] = '\0';

    for(i = 0; input[i] != '\0'; i++)
    {
        if(isalpha(input[i]))
        {
            alphabets++;
        }
        else if(isdigit(input[i]))
        {
            digits++;
        }
        else if(ispunct(input[i]))
        {
            special++;
        }
    }

    printf("Alphabets: %d\n", alphabets);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);

    return 0;
}
