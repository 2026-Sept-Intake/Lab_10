#include <stdio.h>
#include <string.h>

int countWord(char *words[], char search[], int size)
{
    int i, count = 0;

    for (i = 0; i < size; i++)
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
    char *ptr[5];
    char search[30];
    int i, count;

    printf("Enter 5 words:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%29s", words[i]);
        ptr[i] = words[i];
    }

    printf("Word to search: ");
    scanf("%29s", search);

    count = countWord(ptr, search, 5);

    printf("The word '%s' appears %d times.\n", search, count);

    return 0;
}
