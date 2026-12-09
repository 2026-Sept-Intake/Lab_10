#include<stdio.h>
#include<string.h>

int count_word(char *ptr[], char search[])
{
    int i, count = 0;

    for(i = 0; i < 5; i++)
    {
        if(strcmp(*(ptr + i), search) == 0)
        {
            count++;
        }
    }

    return count;
}

int main(void)
{
    char words[5][20];
    char search[20];
    char *ptr[5];
    int i, count;

    for(i = 0; i < 5; i++)
    {
        printf("Enter word %d: ", i + 1);
        scanf("%19s", words[i]);

        ptr[i] = words[i];
    }

    printf("Enter the word to search: ");
    scanf("%19s", search);

    count = count_word(ptr, search);

    printf("The word '%s' appears %d times\n", search, count);

    return 0;
}
