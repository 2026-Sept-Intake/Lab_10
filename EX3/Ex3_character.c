#include <stdio.h>
#include <ctype.h> 

int main(void)
{
    char str[100]; // Array to store the input string
    int alphabets = 0;
    int digits = 0;
    int special = 0;

    // Read a string (including spaces) from the user
    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    // Loop through each character until the null terminator '\0'
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (isalpha(str[i])) // Check if the character is a letter (A-Z or a-z)
        {
            alphabets++;
        }
        else if (isdigit(str[i])) // Check if the character is a digit (0-9)
        {
            digits++;
        }
        else if (ispunct(str[i])) // Check if the character is a punctuation/special symbol
        {
            special++;
        }
    }

    // Print the final counts
    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alphabets, digits, special);

    return 0;
}
