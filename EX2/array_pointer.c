#include <stdio.h>
#include <string.h>

#define MAX 100
#define LEN 50

int countWord(char *list[], int n, char *word);

int main(void)
{
    char words[MAX][LEN];     //2D character array
    char *ptr[MAX];           // array of pointers
    char search[LEN];
    int n = 0;

    printf("Enter words (empty line to stop):\n");
    while (n < MAX && fgets(words[n], LEN, stdin) != NULL) {
        words[n][strcspn(words[n], "\n")] = '\0';
        if (strlen(words[n]) == 0)
            break;
        ptr[n] = words[n];
        n++;
    }

    printf("Word to search: ");
    scanf("%49s", search);

    printf("The word '%s' appears %d times.\n", search, countWord(ptr, n, search));

    return 0;
}

// Count occurrences using pointer arithmetic
int countWord(char *list[], int n, char *word)
{
    int count = 0;
    char **p;

    for (p = list; p < list + n; p++) {
        if (strcmp(*p, word) == 0)
            count++;
    }

    return count;
}
