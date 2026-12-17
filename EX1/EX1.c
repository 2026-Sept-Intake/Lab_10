#include<stdio.h>
#include<string.h>
#define MAX_WORDS 100
#define MAX_LEN 50

void sortStrings(char arr[][MAX_LEN], int n) {
    char temp[MAX_LEN];
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(arr[i], arr[j]) > 0) {
                strcpy(temp, arr[i]);
                strcpy(arr[i], arr[j]);
                strcpy(arr[j], temp);
            }
        }
    }
}

int main() {
    int n;
    char words[MAX_WORDS][MAX_LEN];

    printf("Enter the number of strings: ");
    scanf("%d", &n);
    getchar(); // consume newline

    printf("Enter %d strings:\n", n);
    for (int i = 0; i < n; i++) {
        fgets(words[i], MAX_LEN, stdin);
        words[i][strcspn(words[i], "\n")] = '\0';     
    }

    sortStrings(words, n);

    printf("Sorted strings:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", words[i]);
    }

    return 0;
}
