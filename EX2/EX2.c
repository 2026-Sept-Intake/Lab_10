#include <stdio.h>
#include <string.h>

#define COUNT 100
#define NAME_SIZE 50

int countWord(char (*words)[NAME_SIZE], int n, char *target)
{
    char (*p)[NAME_SIZE];
    int count = 0;

    for (p = words; p < words + n; p++)
        if (strcmp(*p, target) == 0)
            count++;

    return count;
}

int main(void)
{
    char words[COUNT][NAME_SIZE], target[NAME_SIZE];
    int n = 0;

    printf("Enter words (empty line to stop):\n");
    while (n < COUNT && fgets(words[n], NAME_SIZE, stdin) != NULL)
    {
        words[n][strcspn(words[n], "\n")] = '\0';
        if (words[n][0] == '\0')
            break;
        n++;
    }

    printf("Word to search: ");
    scanf("%49s", target);

    printf("%s\n",target);
    return 0;
}
