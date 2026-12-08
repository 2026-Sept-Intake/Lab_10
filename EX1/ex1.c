#include <stdio.h>
#include <string.h>

int main()
{
    char words[3][50];
    char temp[50];
    int i, j;

    for (i = 0; i < 3; i++)
    {
        scanf("%s", words[i]);
    }

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2 - i; j++)
        {
            if (strcmp(words[j], words[j + 1]) > 0)
            {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }
        }
    }

    printf("Output: ");

    for (i = 0; i < 3; i++)
    {
        printf("%s", words[i]);

        if (i < 2)
        {
            printf(", ");
        }
    }

    printf("\n");

    return 0;
}
