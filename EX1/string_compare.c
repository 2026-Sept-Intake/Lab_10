#include <stdio.h>
#include <string.h>

#define MAX 100
#define LEN 50

int main(void)
{
    char words[MAX][LEN];
    char temp[LEN];
    int n = 0, i, j;

    printf("Enter strings (empty line to stop):\n");
    while (n < MAX && fgets(words[n], LEN, stdin) != NULL) {
        words[n][strcspn(words[n], "\n")] = '\0';
        if (strlen(words[n]) == 0)
            break;
        n++;
    }

    // Sort using strcmp
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(words[j], words[j + 1]) > 0) {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }
        }
    }

    for (i = 0; i < n; i++) {
        printf("%s", words[i]);
        if (i < n - 1)
            printf(", ");
    }
    printf("\n");

    return 0;
}
