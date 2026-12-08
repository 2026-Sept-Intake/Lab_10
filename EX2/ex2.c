#include <stdio.h>
#include <string.h>

int countWord(char *ptr[], int n, char search[])
{
    int count = 0;
    int i;

    for(i = 0; i < n; i++)
    {
        if(strcmp(*(ptr + i), search) == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    char input[1000];
    char words[100][50];
    char *ptr[100];
    char search[50];
    char *token;
    int n = 0;
    int result;

    printf("Enter list of words: ");
    fgets(input, sizeof(input), stdin);

    token = strtok(input, ", \"\n");

    while(token != NULL && n < 100)
    {
        if(strlen(token) >= sizeof(words[n]))
        {
            printf("Word is too long.\n");
            return 1;
        }

        strcpy(words[n], token);
        ptr[n] = words[n];

        n++;

        token = strtok(NULL, ", \"\n");
    }

    printf("Word to search: ");
    scanf("%49s", search);

    result = countWord(ptr, n, search);

    printf("The word '%s' appears %d times.\n",
           search, result);

    return 0;
}
