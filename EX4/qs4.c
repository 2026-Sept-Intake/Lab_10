#include <stdio.h>
#include <string.h>

int main()
{
    char lines[100][100];
    char output[110];
    int i, count = 0;

    printf("Enter text:\n");

    for (i = 0; i < 100; i++)
    {
        fgets(lines[i], sizeof(lines[i]), stdin);

        if (lines[i][0] == '\n')
        {
            break;
        }

        count++;
    }

    printf("Numbered list:\n");

    for (i = 0; i < count; i++)
    {
        sprintf(output, "%d. %s", i + 1, lines[i]);
        printf("%s", output);
    }

    return 0;
}
