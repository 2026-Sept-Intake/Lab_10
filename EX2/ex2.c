#include <stdio.h>
#include <string.h>

int countWord(char (*words)[50], int n, char *search) {
    int count = 0;
    for (int k = 0; k < n; k++) {
        if (strcmp(search, *(words + k)) == 0) {
            count++;
        }
    }
    return count;
}

int main(void) {
    int n;
    char search[51];
    char list[51][50];

    printf("Enter the number of strings: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter the string %d: ", i + 1);
        scanf("%s", list[i]);
    }

    printf("Enter the search : ");
    scanf("%s", search);

    printf("The word '%s' appears %d times.\n", search, countWord(list, n, search));

    return 0;
}

