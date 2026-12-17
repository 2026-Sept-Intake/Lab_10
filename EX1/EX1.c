#include <stdio.h>
#include <string.h>

#define COUNT 100
#define NAME_SIZE 50

int main(void)
{
    char names[COUNT][NAME_SIZE], temp[NAME_SIZE];
    int n = 0, i, j;

    printf("Enter words :\n");
    while (n < COUNT && fgets(names[n], NAME_SIZE, stdin) != NULL)
    {
        names[n][strcspn(names[n], "\n")] = '\0';
        if (names[n][0] == '\0')
            break;
        n++;
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(names[j], names[j + 1]) > 0)
            {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }

    for (i = 0; i < n; i++)
    {
        printf("%s", names[i]);
        if (i < n - 1)
            printf(", ");
    }
    printf("\n");
    return 0;
}
