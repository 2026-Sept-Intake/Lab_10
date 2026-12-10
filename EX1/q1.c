
#include <stdio.h>
#include <string.h>

int main()
{
    char names[3][30];
    char temp[30];

    for (int i = 0; i < 3; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf("%29s", names[i]);
    }

    for (int i = 0; i < 3 - 1; i++)
    {
        for (int j = 0; j < 3 - i - 1; j++)
        {
            if (strcmp(names[j], names[j + 1]) > 0)
            {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }

    printf("\nSorted strings:\n");

    for (int i = 0; i < 3; i++)
    {
        printf("%s", names[i]);

        if (i < 2)
            printf(", ");
    }

    printf("\n");

    return 0;
}
