#include <stdio.h>
#include <string.h>

int main() {
    char words[3][50];
    char temp[50];

    for (int i = 0; i < 3; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%49s", words[i]);
    }

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2 - i; j++) {
            if (strcmp(words[j], words[j + 1]) > 0) {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }
        }
    }

    printf("Sorted words:\n");

    for (int i = 0; i < 3; i++) {
        printf("%s\n", words[i]);
    }

    return 0;
}
