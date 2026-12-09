#include <stdio.h>
#include <string.h>

#define NUM_STRINGS 3
#define MAX_LEN 100

int main() {
    char words[NUM_STRINGS][MAX_LEN];
    char temp[MAX_LEN];

    printf("Input: \n");
    for (int i = 0; i < NUM_STRINGS; i++) {
        fgets(words[i], MAX_LEN, stdin);
        words[i][strcspn(words[i], "\n")] = '\0';
    }

    for (int i = 0; i < NUM_STRINGS - 1; i++) {
        for (int j = 0; j < NUM_STRINGS - i - 1; j++) {
            if (strcmp(words[j], words[j + 1]) > 0) {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }
        }
    }

    printf("\nOutput\n");
    for (int i = 0; i < NUM_STRINGS; i++) {
        printf("%s", words[i]);
        if (i < NUM_STRINGS - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}
