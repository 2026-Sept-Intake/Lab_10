#include <stdio.h>
#include <string.h>

#define MAX_STRINGS 50
#define MAX_LEN 50

void sortStrings(char list[][MAX_LEN], int n)
{
    int i;
    int j;
    char temp[MAX_LEN];

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(list[j], list[j + 1]) > 0)
            {
                strcpy(temp, list[j]);
                strcpy(list[j], list[j + 1]);
                strcpy(list[j + 1], temp);
            }
        }
    }
}

int main(void)
{
    char list[MAX_STRINGS][MAX_LEN];
    int n;
    int i;

    printf("Enter number of strings: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STRINGS)
    {
        printf("Invalid number.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf("%49s", list[i]);
    }

    sortStrings(list, n);

    for (i = 0; i < n; i++)
    {
        printf("%s", list[i]);
        if (i < n - 1)
            printf(", ");
    }
    printf("\n");

    return 0;
}
