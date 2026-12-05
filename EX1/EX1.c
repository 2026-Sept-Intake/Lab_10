#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 100

int main(void) {
    int n;

    printf("Enter the number of strings: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of strings.\n");
        return 1;
    }

    // Consume trailing newline left by scanf
    getchar();

    char **strings = malloc((size_t)n * sizeof(char *));
    if (strings == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        strings[i] = malloc(MAX_LEN * sizeof(char));
        if (strings[i] == NULL) {
            printf("Memory allocation failed.\n");
            for (int k = 0; k < i; k++) {
                free(strings[k]);
            }
            free(strings);
            return 1;
        }

        printf("Enter string %d: ", i + 1);
        if (fgets(strings[i], MAX_LEN, stdin) == NULL) {
            strings[i][0] = '\0';
        } else {
            // Remove trailing newline if present
            strings[i][strcspn(strings[i], "\n")] = '\0';
        }
    }

    // Bubble sort using strcmp()
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(strings[j], strings[j + 1]) > 0) {
                char *temp = strings[j];
                strings[j] = strings[j + 1];
                strings[j + 1] = temp;
            }
        }
    }

    // Print sorted list matching the test case format
    for (int i = 0; i < n; i++) {
        printf("%s", strings[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");

    for (int i = 0; i < n; i++) {
        free(strings[i]);
    }
    free(strings);

    return 0;
}
