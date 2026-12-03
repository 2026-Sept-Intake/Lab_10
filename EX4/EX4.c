#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LEN 256

int main(void)
{
    char lines[MAX_LINES][MAX_LEN];
    char buffer[MAX_LEN];
    char formatted[MAX_LEN + 20];
    int count = 0;
    int i;

    printf("Enter lines of text (press Enter on an empty line to stop):\n");

    while (count < MAX_LINES)
    {
        printf("Line %d: ", count + 1);
        if (fgets(buffer, sizeof(buffer), stdin) == NULL)
            break;

        buffer[strcspn(buffer, "\n")] = '\0';

        if (strlen(buffer) == 0)
            break;

        strcpy(lines[count], buffer);
        count++;
    }

    printf("\n");
    for (i = 0; i < count; i++)
    {
        sprintf(formatted, "%d. %s", i + 1, lines[i]);
        printf("%s\n", formatted);
    }

    return 0;
}
