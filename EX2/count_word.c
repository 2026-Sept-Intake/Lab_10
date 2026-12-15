#include <stdio.h>
#include <string.h>


int count_word(char (*words)[100], int count, const char *target)
{
    int matches = 0;
    char (*ptr)[100] = words;

    for (int i = 0; i < count; i++)
    {
        if (strcmp(*(ptr + i), target) == 0)
	{
            matches++;
        }
    }

    return matches;
}

int main(void)
{
    int n;
    char words[100][100];
    char target[100];

    printf("How many words? ");
    scanf("%d", &n);
    getchar();

    for (int i = 0; i < n; i++)
    {
        printf("Enter word %d: ", i + 1);
        fgets(words[i], sizeof(words[i]), stdin);
        words[i][strcspn(words[i], "\n")] = '\0';
    }

    printf("Enter word to search: ");
    fgets(target, sizeof(target), stdin);
    target[strcspn(target, "\n")] = '\0';

    int total = count_word(words, n, target);
    printf("The word '%s' appears %d times.\n", target, total);

    return 0;
}
