#include <stdio.h>
#include <ctype.h>

int main() 
{
    char str[200];
    int alphabets = 0;
    int digits = 0;
    int special = 0;
    int i;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)str[i])) //isalpha() checks alphabetic characters 
	{
            alphabets++;
        }
        else if (isdigit((unsigned char)str[i])) //isdigit() checks numeric digits
	{
            digits++;
        }
        else if (ispunct((unsigned char)str[i])) //ispunct() checks punctuation characters
	{
            special++;
        }
    }
    printf("Alphabets: %d\n", alphabets);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);
    return 0;
}

