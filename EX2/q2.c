
#include <stdio.h>
#include <string.h>

int countWord(char (*words)[30], int size, char *search)
{
    int count = 0;

    for (int i = 0; i < size; i++)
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
    char words[5][30];
    char search[30];
    int count;

    printf("Enter 5 words:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Word %d: ", i + 1);
        scanf("%29s", words[i]);
    }

    printf("Enter word to search: ");
    scanf("%29s", search);

    count = countWord(words, 5, search);

    printf("The word '%s' appears %d times.\n", search, count);

    return 0;
}
