#include <stdio.h>
#include <string.h>

#define MAX_WORDS 100
#define MAX_LEN 100

int countWord(char (*words)[MAX_LEN], int count, const char *target) {
    int occurrences = 0;
    char (*ptr)[MAX_LEN] = words;

    for (int i = 0; i < count; i++) {
        if (strcmp(*ptr, target) == 0) {
            occurrences++;
        }
        ptr++;
    }
    return occurrences;
}

int main(void) {
    int n;
    char words[MAX_WORDS][MAX_LEN];
    char target[MAX_LEN];

    printf("Enter number of words: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_WORDS) {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%99s", words[i]);
    }

    printf("Enter word to search: ");
    scanf("%99s", target);

    int total = countWord(words, n, target);
    printf("The word '%s' appears %d times.\n", target, total);

    return 0;
}
