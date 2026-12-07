#include <stdio.h>
#include <string.h>

#define MAX_STRINGS 100
#define MAX_LENGTH 100

int main(void)
{
    char strings[MAX_STRINGS][MAX_LENGTH];
    char temporary[MAX_LENGTH];
    int count;

    printf("Number of strings (1-%d): ", MAX_STRINGS);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_STRINGS) {
        fprintf(stderr, "Invalid number of strings.\n");
        return 1;
    }

    for (int i = 0; i < count; i++) {
        printf("String %d: ", i + 1);
        if (scanf("%99s", strings[i]) != 1) {
            fprintf(stderr, "Could not read string %d.\n", i + 1);
            return 1;
        }
    }

    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (strcmp(strings[j], strings[j + 1]) > 0) {
                strcpy(temporary, strings[j]);
                strcpy(strings[j], strings[j + 1]);
                strcpy(strings[j + 1], temporary);
            }
        }
    }

    printf("Sorted strings: ");
    for (int i = 0; i < count; i++) {
        printf("%s%s", strings[i], i == count - 1 ? "\n" : ", ");
    }

    return 0;
}
