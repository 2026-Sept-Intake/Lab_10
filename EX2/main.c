#include <stdio.h>
#include <string.h>

int countWord(char (*words)[50], int n, const char *target)
{
    char (*p)[50];
    int count = 0;

    for (p = words; p < words + n; p++) {
        if (strcmp(*p, target) == 0)
            count++;
    }
    return count;
}

int main(void)
{
    char words[100][50], target[50];
    int n, i;

    printf("How many words? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;

    for (i = 0; i < n; i++) {
        printf("Word %d: ", i + 1);
        scanf("%49s", words[i]);
    }

    printf("Word to search: ");
    scanf("%49s", target);

    printf("The word '%s' appears %d times.\n", target, countWord(words, n, target));
    return 0;
}
