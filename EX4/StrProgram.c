#include <stdio.h>
#include <string.h>

int main()
{
    char lines[100][100];
    char output[120];
    int i, count = 0;

    printf("Enter lines of text:\n");

    for (i = 0; i < 100; i++)
    {
        if (fgets(lines[i], sizeof(lines[i]), stdin) == NULL)
        {
            break;
        }

        lines[i][strcspn(lines[i], "\n")] = '\0';

        if (lines[i][0] == '\0')
        {
            break;
        }

        count++;
    }

    for (i = 0; i < count; i++)
    {
        sprintf(output, "%d. %s", i + 1, lines[i]);

        printf("%s\n", output);
    }

    return 0;
}
