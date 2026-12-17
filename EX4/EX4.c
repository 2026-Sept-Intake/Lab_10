#include <stdio.h>
#include <string.h>

#define COUNT 100
#define LINE_SIZE 200

int main(void)
{
    char lines[COUNT][LINE_SIZE], numbered[LINE_SIZE + 20];
    int n = 0, i;

    printf("Enter lines:\n");
    while (n < COUNT && fgets(lines[n], LINE_SIZE, stdin) != NULL)
    {
        lines[n][strcspn(lines[n], "\n")] = '\0';
        if (lines[n][0] == '\0')
            break;
        n++;
    }

    for (i = 0; i < n; i++)
    {
        sprintf(numbered, "%d. %s", i + 1, lines[i]);
        printf("%s\n", numbered);
    }
    return 0;
}
