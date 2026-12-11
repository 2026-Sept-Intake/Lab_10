#include <stdio.h>
#include <string.h>

#define MAX 50
#define LEN 50

int main() {
    char words[MAX][LEN];
    char temp[LEN];
    int n, i, j;

    printf("How many words? ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Invalid number.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%49s", words[i]);
    }

    /* Bubble sort using strcmp */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(words[j], words[j + 1]) > 0) {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }
        }
    }

    printf("Sorted: ");
    for (i = 0; i < n; i++) {
        printf("%s", words[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}
