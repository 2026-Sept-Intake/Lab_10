#include <stdio.h>
#include <string.h>

int countWord(char (*words)[100], int n, char *target) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(*(words + i), target) == 0) {
            count++;
        }
    }

    return count;
}

int main() {
    char words[100][100], target[100];
    int n;

    printf("Enter number of words: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 1;

    for (int i = 0; i < n; i++) {
        scanf("%99s", words[i]);
    }

    printf("Enter word to search: ");
    scanf("%99s", target);

    printf("The word '%s' appears %d times.\n",
           target, countWord(words, n, target));

    return 0;
}
