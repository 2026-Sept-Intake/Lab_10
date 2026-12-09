#include <stdio.h>
#include <string.h>

#define NUM_WORDS 5
#define MAX_LEN 100

int countWord(char words[][MAX_LEN], int n, const char *target) {
    int count = 0;
    char (*ptr)[MAX_LEN] = words; // Pointer to a row in the 2D array

    for (int i = 0; i < n; i++) {
        // Pointer arithmetic to access each word
        if (strcmp(*(ptr + i), target) == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    char words[NUM_WORDS][MAX_LEN];
    char target[MAX_LEN];

    printf("Enter %d words:\n", NUM_WORDS);
    for (int i = 0; i < NUM_WORDS; i++) {
        fgets(words[i], MAX_LEN, stdin);
        words[i][strcspn(words[i], "\n")] = '\0';
    }

    printf("Word to search: ");
    fgets(target, MAX_LEN, stdin);
    target[strcspn(target, "\n")] = '\0';

    int occurrences = countWord(words, NUM_WORDS, target);
    printf("The word '%s' appears %d times.\n", target, occurrences);

    return 0;
}
