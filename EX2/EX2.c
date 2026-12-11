#include <stdio.h>
#include <string.h>

int countWord(char words[][100], int n, char *search)
{
    int count = 0;
    char (*ptr)[100] = words;

    for (int i = 0; i < n; i++)
    {
        if (strcmp(*(ptr + i), search) == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    char words[100][100];
    char search[100];
    int n, result;

    printf("Enter number of words: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter word: ");
        scanf("%99s", words[i]);
    }

    printf("Enter word to search: ");
    scanf("%99s", search);

    result = countWord(words, n, search);

    printf("\nThe word '%s' appears %d times.\n",
           search, result);

    return 0;
}
