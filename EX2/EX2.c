#include<stdio.h>
#include<string.h>
#define MAX_WORDS 100
#define MAX_LEN 50

int countWord(char words[][MAX_LEN], int n, const char *target) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        const char *ptr = *(words + i);
	if (strcmp(ptr, target) == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;
    char words[MAX_WORDS][MAX_LEN];
    char target[MAX_LEN];

    printf("Enter the number of words: ");
    scanf("%d", &n);
    getchar();

    printf("Enter %d words:\n", n);
    for (int i = 0; i < n; i++) {
        fgets(words[i], MAX_LEN, stdin);
        words[i][strcspn(words[i], "\n")] = '\0';
    }

    printf("Enter word to search: ");
    fgets(target, MAX_LEN, stdin);
    target[strcspn(target, "\n")] = '\0';

    int result = countWord(words, n, target);
    printf("The word '%s' appears %d times.\n", target, result);

    return 0;
}
