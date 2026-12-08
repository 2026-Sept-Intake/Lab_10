#include <stdio.h>
#include <string.h>

int countWord(char words[][50], int size, char *searchWord)
{
    int count = 0;
    int i;

    for (i = 0; i < size; i++)
    {
        if (strcmp(*(words + i), searchWord) == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    char words[5][50];
    char searchWord[50];
    int i, count;

    for (i = 0; i < 5; i++)
    {
        scanf("%s", words[i]);
    }

    scanf("%s", searchWord);

    count = countWord(words, 5, searchWord);

    printf("The word '%s' appears %d times.\n", searchWord, count);

    return 0;
}
