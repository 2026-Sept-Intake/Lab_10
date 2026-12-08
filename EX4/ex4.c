#include <stdio.h>
#include <string.h>

int main()
{
    char lines[100][200];
    char output[100][220];
    int i = 0;
    int reading = 1;

    while (i < 100 && reading == 1)
    {
        if (fgets(lines[i], sizeof(lines[i]), stdin) != NULL)
        {
            lines[i][strcspn(lines[i], "\n")] = '\0';

            if (strlen(lines[i]) == 0)
            {
                reading = 0;
            }
            else
            {
                i++;
            }
        }
        else
        {
            reading = 0;
        }
    }

    for (int j = 0; j < i; j++)
    {
        sprintf(output[j], "%d. %s", j + 1, lines[j]);
    }

    for (int j = 0; j < i; j++)
    {
        printf("%s\n", output[j]);
    }

    return 0;
}
