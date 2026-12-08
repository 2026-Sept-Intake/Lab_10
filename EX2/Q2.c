
#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    char words[100][50];
    char search[50];
    int count = 0;

    printf("Enter number of words: ");
    scanf("%d", &n);

    printf("Enter words:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%49s", words[i]);
    }

    printf("Enter word to search: ");
    scanf("%49s", search);

    for(int i = 0; i < n; i++)
    {
        if(strcmp(*(words + i), search) == 0)
        {
            count++;
        }
    }

    printf("The word '%s' appears %d times.\n",
           search, count);

    return 0;
}

