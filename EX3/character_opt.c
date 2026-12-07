#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char str[200];
    int alpha = 0, digit = 0, special = 0;
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i]))
            alpha++;
        else if (isdigit(str[i]))
            digit++;
        else if (ispunct(str[i]))
            special++;
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n",
           alpha, digit, special);

    return 0;
}
