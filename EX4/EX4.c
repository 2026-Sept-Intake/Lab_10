#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LINE_LEN 200
#define FORMATTED_LEN 230

int main(void) {
    char lines[MAX_LINES][MAX_LINE_LEN];
    char formatted[MAX_LINES][FORMATTED_LEN];
    int count = 0;

    printf("Enter lines of text (empty line to stop):\n");

    while (count < MAX_LINES) {
        if (fgets(lines[count], sizeof(lines[count]), stdin) == NULL) {
            break;
        }

        lines[count][strcspn(lines[count], "\n")] = '\0';

        if (lines[count][0] == '\0') {
            break;
        }

        snprintf(formatted[count], sizeof(formatted[count]), "%d. %s", count + 1, lines[count]);
        count++;
    }

    for (int i = 0; i < count; i++) {
        printf("%s\n", formatted[i]);
    }

    return 0;
}
