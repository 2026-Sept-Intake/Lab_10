#include <stdio.h>
#include <string.h>

#define MAX 50
#define LEN 50

int countWord(char *list[], int n, const char *target) {
    int count = 0;
    char **p;

    for (p = list; p < list + n; p++) {   
        if (strcmp(*p, target) == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    char words[MAX][LEN];     /* 2D character array */
    char *ptrs[MAX];          /* Array of pointers */
    char target[LEN];
    int n, i, result;

    printf("How many words? ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Invalid number.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%49s", words[i]);
        ptrs[i] = words[i];   
    }

    printf("Word to search: ");
    scanf("%49s", target);

    result = countWord(ptrs, n, target);

    printf("The word '%s' appears %d times.\n", target, result);

    return 0;
}
