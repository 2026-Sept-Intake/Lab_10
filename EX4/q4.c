
#include <stdio.h>
#include <string.h>

int main()
{
    char lines[100][100];
    char output[12000];
    int count = 0;

    output[0] = '\0';

    printf("Enter text lines (press Enter on an empty line to stop):\n");

    while (count < 100)
    {
        printf("Line %d: ", count + 1);

        fgets(lines[count], sizeof(lines[count]), stdin);

        lines[count][strcspn(lines[count], "\n")] = '\0';

        if (strlen(lines[count]) == 0)
        {
            break;
        }

        count++;
    }

    for (int i = 0; i < count; i++)
    {
        char temp[120];

        sprintf(temp, "%d. %s\n", i + 1, lines[i]);

        strcat(output, temp);
    }

    printf("\nNumbered List:\n%s", output);

    return 0;
}
