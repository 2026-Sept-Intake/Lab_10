#include <stdio.h>
#include <string.h>

int main()
{
    char words[3][30], temp[30];
    int i, j;

    printf("Enter 3 words:\n");

    for (i = 0; i < 3; i++)
    {
        scanf("%29s", words[i]);
    }

    for (i = 0; i < 3; i++)
    {
        for (j = i + 1; j < 3; j++)
        {
            if (strcmp(words[i], words[j]) > 0)
            {
                strcpy(temp, words[i]);
                strcpy(words[i], words[j]);
                strcpy(words[j], temp);
            }
        }
    }

    printf("%s, %s, %s\n", words[0], words[1], words[2]);

    return 0;
}
