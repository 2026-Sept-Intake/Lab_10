#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char str[200];
    int i, alpha = 0, digit = 0, special = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof str, stdin) == NULL)
        return 1;

    for (i = 0; str[i] != '\0'; i++) {
        unsigned char c = str[i];

        if (isalpha(c))
            alpha++;
        else if (isdigit(c))
            digit++;
        else if (ispunct(c))
            special++;
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alpha, digit, special);
    return 0;
}
