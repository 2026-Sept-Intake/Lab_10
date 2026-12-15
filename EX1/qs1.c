#include <stdio.h>
#include <string.h>

int main()
{
    char words[100][50];
    char temp[50];
    int n, i, j;

    printf("Enter number of words: ");
    scanf("%d", &n);

    printf("Enter words:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%49s", words[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (strcmp(words[i], words[j]) > 0)
            {
                strcpy(temp, words[i]);
                strcpy(words[i], words[j]);
                strcpy(words[j], temp);
            }
        }
    }

    printf("Sorted words:\n");

    for (i = 0; i < n; i++)
    {
        printf("%s\n", words[i]);
    }

    return 0;
}
