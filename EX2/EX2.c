#include <stdio.h>
#include <string.h>

int countWord(char *words[], int n, char search[]) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(*(words + i), search) == 0) {
            count++;
        }
    }

    return count;
}

int main() {
    char words[10][50];
    char *ptr[10];
    char search[50];
    int n, count;

    printf("Enter number of words: ");
    scanf("%d", &n);

    printf("Enter the words:\n");

    for (int i = 0; i < n; i++) {
        scanf("%49s", words[i]);
        ptr[i] = words[i];
    }

    printf("Word to search: ");
    scanf("%49s", search);

    count = countWord(ptr, n, search);

    printf("The word '%s' appears %d times.\n", search, count);

    return 0;
}
