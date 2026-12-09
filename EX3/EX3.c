#include <stdio.h>
#include <string.h>   // strcspn
#include <ctype.h>    // isalpha, isdigit, ispunct

#define LENGTH 200       // maximum length of the string

int main(void) {
        char str[LENGTH];       // input string
        int alphabets = 0;      // count of letters
        int digits = 0;         // count of digits
        int special = 0;        // count of special characters

        printf("Enter a string: ");
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\n")] = '\0';   // remove newline

        // Check each character until the end of the string
        for (int i = 0; str[i] != '\0'; i++) {
                if (isalpha(str[i])) {          // letter (a-z, A-Z)
                        alphabets++;
                } else if (isdigit(str[i])) {   // digit (0-9)
                        digits++;
                } else if (ispunct(str[i])) {   // special character (!, @, # ...)
                        special++;
                }
        }

        printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alphabets, digits, special);

        return 0;
}
