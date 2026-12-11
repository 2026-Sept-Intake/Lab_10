#include <stdio.h>
#include <string.h>

int countOccurrences(char (*words)[50], int size, char search[]) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (strcmp(*(words + i), search) == 0) {
            count++;
        }
    }

    return count;
}

int main() {
    char words[5][50];
    char search[50];

    for (int i = 0; i < 5; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%49s", words[i]);
    }

    printf("Enter word to search: ");
    scanf("%49s", search);

    printf("%s occurs %d times.\n", search,
           countOccurrences(words, 5, search));

    return 0;
}
