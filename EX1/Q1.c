#include <stdio.h>
#include <string.h>

#define MAX 100
#define LEN 50

int main(void) {
    char words[MAX][LEN], temp[LEN];
    int n;

    printf("How many strings? ");
    scanf("%d", &n);
    if (n > MAX) n = MAX;

    for (int i = 0; i < n; i++) {
        printf("Enter string %d: ", i + 1);
        scanf("%49s", words[i]);
    }

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (strcmp(words[j], words[j + 1]) > 0) {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }

    printf("Sorted: ");
    for (int i = 0; i < n; i++)
        printf("%s%s", words[i], i < n - 1 ? ", " : "\n");

    return 0;
}
