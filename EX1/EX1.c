#include <stdio.h>
#include <string.h>

int main() {
    char words[10][50];
    char temp[50];
    int n;

    printf("Enter number of words: ");
    scanf("%d", &n);

    printf("Enter %d words:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%49s", words[i]);
    }

    // Sort words alphabetically
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {

            if (strcmp(words[i], words[j]) > 0) {
                strcpy(temp, words[i]);
                strcpy(words[i], words[j]);
                strcpy(words[j], temp);
            }

        }
    }

    printf("Sorted words:\n");

    for (int i = 0; i < n; i++) {
        printf("%s", words[i]);

        if (i < n - 1) {
            printf(", ");
        }
    }

    printf("\n");

    return 0;
}
