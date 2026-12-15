#include <stdio.h>
#include <string.h>

int countWord(char words[][50], int n, char search[])
{
    int i, count = 0;

    for (i = 0; i < n; i++)
    {
        if (strcmp(*(words + i), search) == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    char words[100][50];
    char search[50];
    int n, i, count;

    printf("Enter number of words: ");
    scanf("%d", &n);

    printf("Enter words:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%49s", words[i]);
    }

    printf("Enter word to search: ");
    scanf("%49s", search);

    count = countWord(words, n, search);

    printf("The word '%s' appears %d times.\n", search, count);

    return 0;
}
