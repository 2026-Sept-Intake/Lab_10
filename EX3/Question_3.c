#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 200

int main() {
    char str[MAX_LEN];
    int alphabets = 0, digits = 0, special = 0;

    printf("Input your word: ");
    fgets(str, MAX_LEN, stdin);
    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha((unsigned char)str[i])) {
            alphabets++;
        } else if (isdigit((unsigned char)str[i])) {
            digits++;
        } else if (ispunct((unsigned char)str[i])) {
            special++;
        }
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alphabets, digits, special);

    return 0;
} 
