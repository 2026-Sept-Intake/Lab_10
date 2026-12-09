#include<stdio.h>
#include<string.h>

int main(void)
{
    char lines[100][100];
    char output[110];
    int i, count = 0;

    printf("Enter text (To stop , press enter on blank line):\n");

    for(i = 0; i < 100; i++)
    {
        printf("Line %d: ", i + 1);

        if(fgets(lines[i], sizeof(lines[i]), stdin) == NULL)
        {
            break;
        }

        lines[i][strcspn(lines[i], "\n")] = '\0';

        if(lines[i][0] == '\0')
        {
            break;
        }

        count++;
    }

    printf("\nNumbered list:\n");

    for(i = 0; i < count; i++)
    {
        sprintf(output, "%d. %s", i + 1, lines[i]);

        printf("%s\n", output);
    }

    return 0;
}
