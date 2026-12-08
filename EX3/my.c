#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void){
    char s[200]; int alpha=0, digit=0, special=0;
    printf("Enter string: "); fgets(s, sizeof s, stdin);
    for(int i=0; s[i]; i++){
        if(isalpha((unsigned char)s[i])) alpha++;
        else if(isdigit((unsigned char)s[i])) digit++;
        else if(ispunct((unsigned char)s[i])) special++;
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alpha, digit, special);

    return 0;
}
