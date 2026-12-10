#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[100][50], temp[50];
    int n, i, j;

    printf("How many strings? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;

    for (i = 0; i < n; i++) {
        printf("String %d: ", i + 1);
        scanf("%49s", s[i]);
    }

    /* bubble sort using strcmp */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(s[j], s[j + 1]) > 0) {
                strcpy(temp, s[j]);
                strcpy(s[j], s[j + 1]);
                strcpy(s[j + 1], temp);
            }
        }
    }

    for (i = 0; i < n; i++)
        printf("%s%s", s[i], i < n - 1 ? ", " : "\n");

    return 0;
}
