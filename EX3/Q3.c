#include <stdio.h>
#include <ctype.h>

int main(void) {
    char str[200];
    int alpha = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (char *p = str; *p != '\0'; p++) {
        if (isalpha((unsigned char)*p)) alpha++;
        else if (isdigit((unsigned char)*p)) digits++;
        else if (ispunct((unsigned char)*p)) special++;
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alpha, digits, special);
    return 0;
}
