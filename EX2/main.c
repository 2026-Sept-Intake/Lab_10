#include <stdio.h>
#include <string.h>

#define MAX_WORDS 100
#define MAX_LENGTH 100

int countWord(const char words[][MAX_LENGTH], int count, const char *target)
{
    int matches = 0;

    for (int i = 0; i < count; i++) {
        if (strcmp(*(words + i), target) == 0) {
            matches++;
        }
    }

    return matches;
}

int main(void)
{
    char words[MAX_WORDS][MAX_LENGTH];
    char target[MAX_LENGTH];
    int count;

    printf("Number of words (1-%d): ", MAX_WORDS);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_WORDS) {
        fprintf(stderr, "Invalid number of words.\n");
        return 1;
    }

    for (int i = 0; i < count; i++) {
        printf("Word %d: ", i + 1);
        if (scanf("%99s", words[i]) != 1) {
            fprintf(stderr, "Could not read word %d.\n", i + 1);
            return 1;
        }
    }

    printf("Word to search: ");
    if (scanf("%99s", target) != 1) {
        fprintf(stderr, "Could not read the search word.\n");
        return 1;
    }

    printf("The word '%s' appears %d times.\n",
           target, countWord(words, count, target));
    return 0;
}
