#include <stdio.h>

#define MAX_WORDS 50
#define MAX_LEN 50

int isSameWord(const char *a, const char *b)
{
    while (*a != '\0' && *a == *b)
    {
        a++;
        b++;
    }

    return *a == *b;
}

int countWord(char *words[], int n, const char *target)
{
    char **p;
    int count = 0;

    for (p = words; p < words + n; p++)
    {
        if (isSameWord(*p, target))
            count++;
    }

    return count;
}

int main(void)
{
    char list[MAX_WORDS][MAX_LEN];
    char *words[MAX_WORDS];
    char target[MAX_LEN];
    int n;
    int i;

    printf("Enter number of words: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_WORDS)
    {
        printf("Invalid number.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter word %d: ", i + 1);
        scanf("%49s", list[i]);
        words[i] = list[i];
    }

    printf("Enter word to search: ");
    scanf("%49s", target);

    printf("The word '%s' appears %d times.\n", target, countWord(words, n, target));

    return 0;
}
