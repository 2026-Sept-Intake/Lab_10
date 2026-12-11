#include <stdio.h>
#include <string.h>

int countOccurrences(char (*words)[50], int count, const char *target) {
    int occurrences = 0;
    for (int i = 0; i < count; i++) {
        
        if (strcmp(*(words + i), target) == 0) {
            occurrences++;
        }
    }
    return occurrences;
}

int main() {
    int n;
    printf("Enter number of words: ");
    scanf("%d", &n);

    char words[n][50];
    char target[50];

    printf("Enter %d words:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%49s", words[i]);
    }

    printf("Word to search: ");
    scanf("%49s", target);

    int result = countOccurrences(words, n, target);
    printf("The word '%s' appears %d times.\n", target, result);

    return 0;
}
