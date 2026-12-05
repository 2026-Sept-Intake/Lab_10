#include <stdio.h>
#include <string.h>

int main()
{
    char arr[3][10];
    char temp[10];

    printf("Enter words:\n");

    for (int i = 0; i < 3; i++)
    {
        scanf("%s", arr[i]);
    }

    for (int i = 0; i < 2; i++)
    {
        for (int j = i + 1; j < 3; j++)
        {
            if (strcmp(arr[i], arr[j]) > 0)
            {
                strcpy(temp, arr[i]);
                strcpy(arr[i], arr[j]);
                strcpy(arr[j], temp);
            }
        }
    }

    printf("Sorted words:\n");

    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", arr[i]);
    }

    return 0;
}







































