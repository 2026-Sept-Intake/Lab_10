#include<stdio.h>
#include<string.h>

int main(void)
{
    char words[3][20];
    char temp[20];
    int i, j;

    for(i = 0; i < 3; i++)
    {
        printf("Enter word %d: ", i + 1);
        scanf("%19s", words[i]);
    }

    for(i = 0; i < 2; i++)
    {
        for(j = i + 1; j < 3; j++)
        {
            if(strcmp(words[i], words[j]) > 0)
            {
                strcpy(temp, words[i]);
                strcpy(words[i], words[j]);
                strcpy(words[j], temp);
            }
        }
    }

    printf("Sorted list: ");

    for(i = 0; i < 3; i++)
    {
        printf("%s ,", words[i]);
    }
    printf("\n");
    return 0;
}
