#include <ctype.h>
#include <stdio.h>
#include <string.h>
#define MAX_LENGTH 100

// Removes a trailing newline character ('\n') from a string if present
static void trim_newline(char *str) {
    size_t length = strlen(str);
    if (length > 0 && str[length - 1] == '\n') {
        str[length - 1] = '\0';
    }
}

int main(void) {
    char text[MAX_LENGTH];  // Array for Stores the input string entered by the user
    int alphabets = 0;  // Variable for counts alphabetic characters (A-Z, a-z)
    int digits = 0;  // Variable for counts numeric digits (0-9)    
    int special = 0;  // Variable for counts special characters

    // Read a line of text from the user 
    printf("Enter the String: ");
    if (!fgets(text, MAX_LENGTH, stdin)) {
        return 1;
    }
    trim_newline(text);

    // Classify each character using <ctype.h> functions 
    for (size_t i = 0; text[i] != '\0'; i++) {
        // Cast to unsigned char to avoid undefined behavior if char is signed and negative
        unsigned char ch = (unsigned char)text[i];

        if (isalpha(ch)) {
            alphabets++;
        } else if (isdigit(ch)) {
            digits++;
        } else if (ispunct(ch)) {
            special++;
        }
    }

    // Print counts in the required format
    printf("\nAlphabets: %d, Digits: %d, Special characters: %d\n",alphabets, digits, special);

    return 0;
}
