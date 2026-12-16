#include <stdio.h>
#include <string.h>

int countOccurrences(char (*words)[100], int n, const char *target) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(*(words + i), target) == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;
    char words[100][100];
    char target[100];

    printf("Enter the number of words: ");
    scanf("%d", &n);

    printf("Enter %d words:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%99s", *(words + i));
    }

    printf("Word to search: ");
    scanf("%99s", target);

    int result = countOccurrences(words, n, target);
    printf("The word '%s' appears %d times.\n", target, result);

    return 0;
}

