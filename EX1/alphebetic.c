#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char str[3][20], temp[20];

    for (int i=0; i<3; i++)
    {
        printf("Input string %d: ", i+1);
        scanf("%s", str[i]);
        for (int j=0; j<sizeof(str[i])-1; j++) // offset of 1 to bypass the null value
            str[i][j] = tolower(str[i][j]);
    }

    for (int i=0; i<2; i++)
    {
        for (int j=0; j<2; j++)
        {
            if (strcmp(str[j], str[j+1]) > 0)
            {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j+1]);
                strcpy(str[j+1], temp);
            }
        }
    }

    printf("In Alphabetical order:\n");
    for (int i=0; i<3; i++)
    {
        printf("	%s\n", str[i]);
    }
    return 0;
}
